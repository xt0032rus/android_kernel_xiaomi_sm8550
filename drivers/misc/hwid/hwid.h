/*
 * Copyright (C) 2021 XiaoMi, Inc.
 *               2022 The LineageOS Project
 *
 * SPDX-License-Identifier: GPL-2.0
 */

#ifndef __HWID_H__
#define __HWID_H__

#include <linux/types.h>

#define HARDWARE_PROJECT_UNKNOWN    0

#define HARDWARE_PROJECT_M2        1 // nuwa
#define HARDWARE_PROJECT_M3        2 // fuxi
#define HARDWARE_PROJECT_M11       4 // socrates
#define HARDWARE_PROJECT_M1        5 // ishtar
#define HARDWARE_PROJECT_M18       6 // babylon
#define HARDWARE_PROJECT_N11       7 // vermeer
#define HARDWARE_PROJECT_N81A      8 // sheng

typedef enum {
	CountryCN = 0x00,
	CountryGlobal = 0x01,
	CountryIndia = 0x02,
	CountryJapan = 0x03,
	INVALID = 0x04,
	CountryIDMax = 0x7FFFFFFF
} CountryType;

uint32_t get_hw_version_platform(void);
uint32_t get_hw_id_value(void);
uint32_t get_hw_country_version(void);
uint32_t get_hw_version_major(void);
uint32_t get_hw_version_minor(void);
uint32_t get_hw_version_build(void);
char* product_name_get(void);

#endif /* __HWID_H__ */
