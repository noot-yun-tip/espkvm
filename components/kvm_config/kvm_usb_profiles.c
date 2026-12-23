/*
 * SPDX-FileCopyrightText: 2026 ESP-KVM contributors
 * SPDX-License-Identifier: Apache-2.0
 */
#include "kvm_usb_profiles.h"

/* The first two were captured from the USB dongles on this Mac. The others are
 * from published lsusb/dmesg captures of the real devices. Serial is only set
 * where the real device reports one. */
static const kvm_usb_profile_t s_profiles[KVM_USB_PROFILE_COUNT] = {
    {
        .id = "logitech_bolt_receiver",
        .label = "Logitech USB Receiver",
        .vid = 0x046D,
        .pid = 0xC548,
        .bcd_device = 0x0504,
        .max_power_ma = 100,
        .manufacturer = "Logitech",
        .product = "USB Receiver",
    },
    {
        .id = "nuphy_air75_v2",
        .label = "NuPhy Air75 V2 Dongle",
        .vid = 0x19F5,
        .pid = 0x3247,
        .bcd_device = 0x0111,
        .max_power_ma = 500,
        .manufacturer = "Nordic Semiconductor",
        .product = "NuPhy Air75 V2 Dongle",
    },
    {
        .id = "apple_magic_keyboard",
        .label = "Apple Magic Keyboard",
        .vid = 0x05AC,
        .pid = 0x0267,
        .bcd_device = 0x0110,
        .max_power_ma = 500,
        .remote_wakeup = true,
        .serial = KVM_USB_SERIAL_APPLE17,
        .manufacturer = "Apple Inc.",
        .product = "Magic Keyboard",
    },
    {
        .id = "apple_magic_mouse",
        .label = "Apple Magic Mouse 2",
        .vid = 0x05AC,
        .pid = 0x0269,
        .bcd_device = 0x0110,
        .max_power_ma = 500,
        .remote_wakeup = true,
        .serial = KVM_USB_SERIAL_APPLE17,
        .manufacturer = "Apple Inc.",
        .product = "Magic Mouse 2",
    },
    {
        .id = "apple_magic_trackpad",
        .label = "Apple Magic Trackpad 2",
        .vid = 0x05AC,
        .pid = 0x0265,
        .bcd_device = 0x0855,
        .max_power_ma = 500,
        .remote_wakeup = true,
        .serial = KVM_USB_SERIAL_APPLE17,
        .manufacturer = "Apple Inc.",
        .product = "Magic Trackpad 2",
    },
    {
        .id = "apple_magic_keyboard_numeric",
        .label = "Apple Magic Keyboard with Numeric Keypad",
        .vid = 0x05AC,
        .pid = 0x026C,
        .bcd_device = 0x0110,
        .max_power_ma = 500,
        .remote_wakeup = true,
        .serial = KVM_USB_SERIAL_APPLE17,
        .manufacturer = "Apple Inc.",
        .product = "Magic Keyboard with Numeric Keypad",
    },
    {
        .id = "apple_magic_keyboard_touch_id",
        .label = "Apple Magic Keyboard with Touch ID",
        .vid = 0x05AC,
        .pid = 0x029A,
        .bcd_device = 0x0110,
        .max_power_ma = 500,
        .remote_wakeup = true,
        .serial = KVM_USB_SERIAL_APPLE17,
        .manufacturer = "Apple Inc.",
        .product = "Magic Keyboard with Touch ID",
    },
    {
        .id = "apple_magic_keyboard_touch_id_numeric",
        .label = "Apple Magic Keyboard with Touch ID and Numeric Keypad",
        .vid = 0x05AC,
        .pid = 0x029F,
        .bcd_device = 0x0110,
        .max_power_ma = 500,
        .remote_wakeup = true,
        .serial = KVM_USB_SERIAL_APPLE17,
        .manufacturer = "Apple Inc.",
        .product = "Magic Keyboard with Touch ID and Numeric Keypad",
    },
    {
        .id = "apple_keyboard_wired",
        .label = "Apple Keyboard",
        .vid = 0x05AC,
        .pid = 0x0220,
        .bcd_device = 0x0074,
        .max_power_ma = 100,
        .manufacturer = "Apple Inc.",
        .product = "Apple Keyboard",
    },
    {
        .id = "logitech_k120",
        .label = "Logitech K120 Keyboard",
        .vid = 0x046D,
        .pid = 0xC31C,
        .bcd_device = 0x6402,
        .max_power_ma = 100,
        .manufacturer = "Logitech",
        .product = "USB Keyboard",
    },
    {
        .id = "logitech_m105",
        .label = "Logitech M105 Mouse",
        .vid = 0x046D,
        .pid = 0xC077,
        .bcd_device = 0x7200,
        .max_power_ma = 100,
        .remote_wakeup = true,
        .manufacturer = "Logitech",
        .product = "USB Optical Mouse",
    },
    {
        .id = "microsoft_wired_600",
        .label = "Microsoft Wired Keyboard 600",
        .vid = 0x045E,
        .pid = 0x0750,
        .bcd_device = 0x0110,
        .max_power_ma = 100,
        .remote_wakeup = true,
        .manufacturer = "Microsoft",
        .product = "Wired Keyboard 600",
    },
};

const char *const kvm_usb_profile_ids[KVM_USB_PROFILE_COUNT] = {
    "logitech_bolt_receiver", "nuphy_air75_v2", "apple_magic_keyboard", "apple_magic_mouse",
    "apple_magic_trackpad", "apple_magic_keyboard_numeric", "apple_magic_keyboard_touch_id",
    "apple_magic_keyboard_touch_id_numeric", "apple_keyboard_wired", "logitech_k120",
    "logitech_m105", "microsoft_wired_600",
};
const char *const kvm_usb_profile_labels[KVM_USB_PROFILE_COUNT] = {
    "Logitech USB Receiver", "NuPhy Air75 V2 Dongle", "Apple Magic Keyboard", "Apple Magic Mouse 2",
    "Apple Magic Trackpad 2", "Apple Magic Keyboard with Numeric Keypad",
    "Apple Magic Keyboard with Touch ID", "Apple Magic Keyboard with Touch ID and Numeric Keypad",
    "Apple Keyboard", "Logitech K120 Keyboard", "Logitech M105 Mouse",
    "Microsoft Wired Keyboard 600",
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
