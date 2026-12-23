/*
 * SPDX-FileCopyrightText: 2026 ESP-KVM contributors
 * SPDX-License-Identifier: Apache-2.0
 *
 * The USB identities the target can see. The order matches the usb_profile
 * setting choices and the kvm_usb_profile_ids / labels arrays below.
 */
#pragma once

#include <stddef.h>
#include <stdbool.h>
#include <stdint.h>

#define KVM_USB_PROFILE_COUNT 18

typedef enum {
    KVM_USB_SERIAL_NONE = 0,
    KVM_USB_SERIAL_HEX12,
    KVM_USB_SERIAL_APPLE17,
} kvm_usb_serial_t;

typedef struct {
    const char *id;
    const char *label;
    uint16_t vid;
    uint16_t pid;
    uint16_t bcd_device;
    uint16_t max_power_ma;
    bool remote_wakeup;
    kvm_usb_serial_t serial;
    uint8_t layout; /* 0 generic, 1 Logitech Bolt, 2 NuPhy Air75 */
    const char *manufacturer;
    const char *product;
} kvm_usb_profile_t;

extern const char *const kvm_usb_profile_ids[KVM_USB_PROFILE_COUNT];
extern const char *const kvm_usb_profile_labels[KVM_USB_PROFILE_COUNT];

const kvm_usb_profile_t *kvm_usb_profile(size_t index);
