from django.contrib.auth.models import AbstractUser
from django.db import models
from django.utils.translation import gettext_lazy as _

class User(AbstractUser):
    class Role(models.TextChoices):
        USER = "USER", _("User")
        SELLER = "SELLER", _("Seller")
        FREELANCER = "FREELANCER", _("Freelancer")
        MODERATOR = "MODERATOR", _("Moderator")
        SUPPORT = "SUPPORT", _("Support")
        ADMIN = "ADMIN", _("Admin")

    role = models.CharField(
        max_length=20,
        choices=Role.choices,
        default=Role.USER
    )
    email = models.EmailField(_("email address"), unique=True)
    phone_number = models.CharField(_("telefon raqami"), max_length=20, blank=True, null=True)
    telegram_id = models.CharField(max_length=100, blank=True, null=True)
    avatar = models.ImageField(upload_to="avatars/", blank=True, null=True)
    bio = models.TextField(blank=True, null=True)
    
    # Seller Badge System
    class BadgeLevel(models.TextChoices):
        NONE = "NONE", "Oddiy"
        VERIFIED = "VERIFIED", "Tasdiqlangan ✓"
        PREMIUM = "PREMIUM", "Premium ⭐"
        TRUSTED = "TRUSTED", "Ishonchli 🛡️"
        TOP_SELLER = "TOP_SELLER", "Top Seller 🏆"

    badge = models.CharField(max_length=20, choices=BadgeLevel.choices, default=BadgeLevel.NONE)
    
    is_verified = models.BooleanField(default=False)
    two_factor_enabled = models.BooleanField(default=False)
    has_saved_card = models.BooleanField(default=False)
    
    created_at = models.DateTimeField(auto_now_add=True)
    updated_at = models.DateTimeField(auto_now=True)

    USERNAME_FIELD = "email"
    REQUIRED_FIELDS = ["username"]

    class Meta:
        verbose_name = "Foydalanuvchi"
        verbose_name_plural = "Foydalanuvchilar"
        ordering = ['-created_at']

    def __str__(self):
        return self.email

class UserActivity(models.Model):
    user = models.ForeignKey(User, on_delete=models.CASCADE, related_name="activities")
    action = models.CharField(max_length=255)
    ip_address = models.GenericIPAddressField(null=True, blank=True)
    user_agent = models.TextField(null=True, blank=True)
    timestamp = models.DateTimeField(auto_now_add=True)

    class Meta:
        verbose_name = "Foydalanuvchi faoliyati"
        verbose_name_plural = "Foydalanuvchilar faoliyati"
        ordering = ['-timestamp']

class Follow(models.Model):
    follower = models.ForeignKey(User, on_delete=models.CASCADE, related_name="following")
    following = models.ForeignKey(User, on_delete=models.CASCADE, related_name="followers")
    created_at = models.DateTimeField(auto_now_add=True)

    class Meta:
        unique_together = ('follower', 'following')
        verbose_name = "Kuzatuv"
        verbose_name_plural = "Kuzatuvlar"

    def __str__(self):
        return f"{self.follower.username} follows {self.following.username}"
