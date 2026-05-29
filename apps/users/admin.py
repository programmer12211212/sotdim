from django.contrib import admin
from django.contrib.auth.admin import UserAdmin
from .models import User, UserActivity
from .forms import CustomUserCreationForm, CustomUserChangeForm

@admin.register(User)
class CustomUserAdmin(UserAdmin):
    add_form = CustomUserCreationForm
    form = CustomUserChangeForm
    list_display = ("email", "username", "role", "badge", "is_verified", "is_staff")
    list_filter = ("role", "badge", "is_verified", "is_staff", "is_superuser")
    search_fields = ("email", "username")
    ordering = ("email",)
    fieldsets = UserAdmin.fieldsets + (
        ("Profil", {"fields": ("role", "badge", "phone_number", "telegram_id", "avatar", "bio", "is_verified", "two_factor_enabled")}),
    )
    add_fieldsets = (
        (None, {
            "classes": ("wide",),
            "fields": ("email", "username", "password1", "password2", "role", "phone_number", "is_staff", "is_superuser"),
        }),
    )

@admin.register(UserActivity)
class UserActivityAdmin(admin.ModelAdmin):
    list_display = ("user", "action", "ip_address", "timestamp")
    list_filter = ("action", "timestamp")
    search_fields = ("user__email", "action")
