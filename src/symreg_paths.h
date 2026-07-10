/* SPDX-License-Identifier: MIT */
/* Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries. */

#ifndef SYMREG_PATHS_H
#define SYMREG_PATHS_H

#define SYMREG_NATIVE_MEM   "/sys/kernel/debug/symreg/mem"

#define LAN9645X_DEBUG_ROOT "/sys/kernel/debug/lan9645x"
#define LAN9645X_DEBUG_GLOB LAN9645X_DEBUG_ROOT "-*/mem"
#define LAN9645X_DEBUG_PATH LAN9645X_DEBUG_ROOT "/mem"

#define DT_COMPATIBLE_PATH  "/proc/device-tree/compatible"
#define PCI_DEVICES_PATH    "/sys/bus/pci/devices"

#endif /* SYMREG_PATHS_H */
