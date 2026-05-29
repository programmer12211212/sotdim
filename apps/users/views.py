from django.shortcuts import render, redirect
from django.contrib.auth import login, authenticate, logout
from django.contrib.auth.forms import AuthenticationForm
from .forms import CustomUserCreationForm
from django.contrib import messages
from .models import User
from django.contrib.sites.shortcuts import get_current_site
from allauth.socialaccount.models import SocialApp


def _social_app_enabled(request, provider_name: str) -> bool:
    try:
        current_site = get_current_site(request)
    except Exception:
        return False
    return SocialApp.objects.filter(provider=provider_name, sites__id=current_site.id).exists()


def login_view(request):
    google_login_enabled = _social_app_enabled(request, 'google')
    if request.method == "POST":
        form = AuthenticationForm(request, data=request.POST)
        if form.is_valid():
            username = form.cleaned_data.get('username')
            password = form.cleaned_data.get('password')
            user = authenticate(username=username, password=password)
            if user is not None:
                login(request, user)
                messages.success(request, f"Xush kelibsiz, {user.username}!")
                return redirect('core:dashboard')
        else:
            messages.error(request, "Login yoki parol noto'g'ri.")
    else:
        form = AuthenticationForm()
    return render(request, "users/login.html", {"form": form, "google_login_enabled": google_login_enabled})

def register_view(request):
    google_login_enabled = _social_app_enabled(request, 'google')
    if request.method == "POST":
        form = CustomUserCreationForm(request.POST)
        if form.is_valid():
            user = form.save()
            login(request, user, backend='django.contrib.auth.backends.ModelBackend')
            messages.success(request, "Ro'yxatdan muvaffaqiyatli o'tdingiz!")
            return redirect('core:dashboard')
    else:
        form = CustomUserCreationForm()
    return render(request, "users/register.html", {"form": form, "google_login_enabled": google_login_enabled})

from django.contrib.auth.decorators import login_required
from .models import Follow, User
from django.shortcuts import get_object_or_404

def logout_view(request):
    logout(request)
    messages.info(request, "Tizimdan chiqdingiz.")
    return redirect('users:login')

@login_required
def toggle_follow(request, user_id):
    target_user = get_object_or_404(User, id=user_id)
    if target_user == request.user:
        return redirect(request.META.get('HTTP_REFERER', 'marketplace:product_list'))
        
    follow, created = Follow.objects.get_or_create(follower=request.user, following=target_user)
    if not created:
        follow.delete()
        messages.info(request, f"{target_user.username} kuzatishni to'xtatdingiz.")
    else:
        messages.success(request, f"{target_user.username} kuzatishni boshladingiz.")
        
    return redirect(request.META.get('HTTP_REFERER', 'marketplace:product_list'))
