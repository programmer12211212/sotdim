from django import forms
from django.contrib.auth.forms import UserCreationForm, UserChangeForm
from .models import User

class CustomUserCreationForm(UserCreationForm):
    phone_number = forms.CharField(
        label="Telefon raqami",
        required=True,
        widget=forms.TextInput(attrs={'placeholder': '+998 90 123 45 67'})
    )

    class Meta(UserCreationForm.Meta):
        model = User
        fields = ("username", "email", "phone_number")
    
    field_order = ["username", "email", "phone_number", "password1", "password2"]

class CustomUserChangeForm(UserChangeForm):
    class Meta(UserChangeForm.Meta):
        model = User
        fields = (
            "username",
            "email",
            "role",
            "phone_number",
            "telegram_id",
            "avatar",
            "bio",
            "is_verified",
            "two_factor_enabled",
            "is_staff",
            "is_superuser",
            "is_active",
        )
