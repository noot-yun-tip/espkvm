/*
 * SPDX-FileCopyrightText: 2026 ESP-KVM contributors
 * SPDX-License-Identifier: Apache-2.0
 */
#include "kvm_display_profiles.h"

static const kvm_display_profile_t s_profiles[KVM_DISPLAY_PROFILE_COUNT] = {
    {"apple_cinema_hd", "Apple Cinema HD", "APP", "Cinema HD", 0x921C},
    {"dell_inspiron_3263", "Dell Inspiron 3263", "DEL", "Inspiron 3263", 0x074B},
    {"asus_v241fa", "ASUS V241FA", "ASU", "V241FA", 0x282C},
    {"asus_rog_pg248q", "ASUS ROG PG248Q", "AUS", "ROG PG248Q", 0x24B2},
    {"viewsonic_vx2478", "ViewSonic VX2478-2", "VSC", "VX2478-2", 0x2F34},
    {"hp_400_g6_aio", "HP 400 G6 AiO", "HPN", "HP 400 G6 AiO", 0x1340},
    {"lenovo_e91_b", "Lenovo LEN-E91-B", "LEN", "LEN-E91-B", 0x0005},
};
const char *const kvm_display_profile_ids[KVM_DISPLAY_PROFILE_COUNT] = {
    "apple_cinema_hd", "dell_inspiron_3263", "asus_v241fa", "asus_rog_pg248q",
    "viewsonic_vx2478", "hp_400_g6_aio", "lenovo_e91_b",
};
const char *const kvm_display_profile_labels[KVM_DISPLAY_PROFILE_COUNT] = {
    "Apple Cinema HD", "Dell Inspiron 3263", "ASUS V241FA", "ASUS ROG PG248Q",
    "ViewSonic VX2478-2", "HP 400 G6 AiO", "Lenovo LEN-E91-B",
};
_Static_assert(sizeof(kvm_display_profile_ids) / sizeof(kvm_display_profile_ids[0]) ==
                   KVM_DISPLAY_PROFILE_COUNT,
               "display profile id count");
_Static_assert(sizeof(kvm_display_profile_labels) / sizeof(kvm_display_profile_labels[0]) ==
                   KVM_DISPLAY_PROFILE_COUNT,
               "display profile label count");
const kvm_display_profile_t *kvm_display_profile(size_t index)
{
    return index < KVM_DISPLAY_PROFILE_COUNT ? &s_profiles[index] : &s_profiles[0];
}
