/*
 * SPDX-FileCopyrightText: 2026 ESP-KVM contributors
 * SPDX-License-Identifier: Apache-2.0
 */
#include "kvm_usb_profiles.h"

static const kvm_usb_profile_t s_profiles[KVM_USB_PROFILE_COUNT] = {
    {
        .id = "logitech_receiver",
        .label = "Logitech Unifying Receiver",
        .vid = 0x046D,
        .pid = 0xC52B,
        .manufacturer = "Logitech",
        .product = "USB Receiver",
    },
    {
        .id = "dell_keyboard",
        .label = "Dell Multimedia Pro Keyboard",
        .vid = 0x413C,
        .pid = 0x2011,
        .manufacturer = "Dell Inc",
        .product = "Dell Computer Corp. Multimedia Pro Keyboard",
    },
    {
        .id = "microsoft_keyboard",
        .label = "Microsoft Wireless MultiMedia Keyboard",
        .vid = 0x045E,
        .pid = 0x005F,
        .manufacturer = "Microsoft Corporation",
        .product = "Microsoft Corporation Wireless MultiMedia Keyboard",
    },
    {
        .id = "logitech_mouse",
        .label = "Logitech USB Optical Mouse",
        .vid = 0x046D,
        .pid = 0xC077,
        .manufacturer = "Logitech",
        .product = "USB Optical Mouse",
    },
};

const char *const kvm_usb_profile_ids[KVM_USB_PROFILE_COUNT] = {
    "logitech_receiver", "dell_keyboard", "microsoft_keyboard", "logitech_mouse",
};
const char *const kvm_usb_profile_labels[KVM_USB_PROFILE_COUNT] = {
    "Logitech Unifying Receiver", "Dell Multimedia Pro Keyboard",
    "Microsoft Wireless MultiMedia Keyboard", "Logitech USB Optical Mouse",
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
