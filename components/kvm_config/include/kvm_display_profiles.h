/*
 * SPDX-FileCopyrightText: 2026 ESP-KVM contributors
 * SPDX-License-Identifier: Apache-2.0
 */
#pragma once

#include <stddef.h>
#include <stdint.h>

#define KVM_DISPLAY_PROFILE_COUNT 7

typedef struct {
    const char *id;
    const char *label;
    char mfr[4];
    char name[14];
    uint16_t product;
    const uint8_t *edid;
    uint16_t edid_len;
} kvm_display_profile_t;

extern const char *const kvm_display_profile_ids[KVM_DISPLAY_PROFILE_COUNT];
extern const char *const kvm_display_profile_labels[KVM_DISPLAY_PROFILE_COUNT];
const kvm_display_profile_t *kvm_display_profile(size_t index);
