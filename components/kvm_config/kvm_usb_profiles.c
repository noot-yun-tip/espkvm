/*
 * SPDX-FileCopyrightText: 2026 ESP-KVM contributors
 * SPDX-License-Identifier: Apache-2.0
 */
#include "kvm_usb_profiles.h"

/* The first two were captured from the USB dongles on this Mac. The rest are
 * Apple's USB keyboard, mouse and trackpad IDs. */
static const kvm_usb_profile_t s_profiles[KVM_USB_PROFILE_COUNT] = {
    {
        .id = "logitech_bolt_receiver",
        .label = "Logitech USB Receiver",
        .vid = 0x046D,
        .pid = 0xC548,
        .bcd_device = 0x0504,
        .manufacturer = "Logitech",
        .product = "USB Receiver",
    },
    {
        .id = "nuphy_air75_v2",
        .label = "NuPhy Air75 V2 Dongle",
        .vid = 0x19F5,
        .pid = 0x3247,
        .bcd_device = 0x0111,
        .manufacturer = "Nordic Semiconductor",
        .product = "NuPhy Air75 V2 Dongle",
    },
    {
        .id = "apple_magic_keyboard",
        .label = "Apple Magic Keyboard",
        .vid = 0x05AC,
        .pid = 0x0267,
        .bcd_device = 0x0110,
        .manufacturer = "Apple Inc.",
        .product = "Magic Keyboard",
    },
    {
        .id = "apple_magic_mouse",
        .label = "Apple Magic Mouse 2",
        .vid = 0x05AC,
        .pid = 0x0269,
        .bcd_device = 0x0110,
        .manufacturer = "Apple Inc.",
        .product = "Magic Mouse 2",
    },
    {
        .id = "apple_magic_trackpad",
        .label = "Apple Magic Trackpad 2",
        .vid = 0x05AC,
        .pid = 0x0265,
        .bcd_device = 0x0110,
        .manufacturer = "Apple Inc.",
        .product = "Magic Trackpad 2",
    },
    {
        .id = "apple_keyboard_wired",
        .label = "Apple Keyboard",
        .vid = 0x05AC,
        .pid = 0x0220,
        .bcd_device = 0x0110,
        .manufacturer = "Apple Inc.",
        .product = "Apple Keyboard",
    },
};

const char *const kvm_usb_profile_ids[KVM_USB_PROFILE_COUNT] = {
    "logitech_bolt_receiver", "nuphy_air75_v2", "apple_magic_keyboard",
    "apple_magic_mouse", "apple_magic_trackpad", "apple_keyboard_wired",
};
const char *const kvm_usb_profile_labels[KVM_USB_PROFILE_COUNT] = {
    "Logitech USB Receiver", "NuPhy Air75 V2 Dongle", "Apple Magic Keyboard",
    "Apple Magic Mouse 2", "Apple Magic Trackpad 2", "Apple Keyboard",
};
_Static_assert(sizeof(kvm_usb_profile_ids) / sizeof(kvm_usb_profile_ids[0]) == KVM_USB_PROFILE_COUNT,
               "profile id count");
_Static_assert(sizeof(kvm_usb_profile_labels) / sizeof(kvm_usb_profile_labels[0]) ==
                   KVM_USB_PROFILE_COUNT,
               "profile label count");

const kvm_usb_profile_t *kvm_usb_profile(size_t index)
{
    return index < KVM_USB_PROFILE_COUNT ? &s_profiles[index] : &s_profiles[0];
}
