# Copyright (C) 1999-2008, Broadcom Corporation
# 
# All Rights Reserved.
# 
#         Unless you and Broadcom execute a separate written software license
# agreement governing use of this software, this software is licensed to you
# under the terms of the GNU General Public License version 2, available at
# http://www.gnu.org/licenses/old-licenses/gpl-2.0.html (the "GPL"), with the
# following added to such license:
#      As a special exception, the copyright holders of this software give you
# permission to link this software with independent modules, regardless of the
# license terms of these independent modules, and to copy and distribute the
# resulting executable under terms of your choice, provided that you also meet,
# for each linked independent module, the terms and conditions of the license
# of that module. An independent module is a module which is not derived from
# this software.
# 
# THIS SOFTWARE IS OFFERED "AS IS", AND BROADCOM GRANTS NO WARRANTIES OF ANY
# KIND, EXPRESS OR IMPLIED, BY STATUTE, COMMUNICATION OR OTHERWISE. BROADCOM
# SPECIFICALLY DISCLAIMS ANY IMPLIED WARRANTIES OF MERCHANTABILITY, FITNESS
# FOR A SPECIFIC PURPOSE OR NONINFRINGEMENT CONCERNING THIS SOFTWARE.
#  
ifeq ($(origin BRAND), undefined)
# undefine BRAND
BRAND=
endif

DIAG_FILE_BASE	    = bcm42dia
DIAG_A0_NIC_BASE    = bcm42da0
DIAG_B0_NIC_BASE    = bcm42db0
DIAG_HWACCESS_BASE  = bcm42ioa
DIAG_HWDEV_BASE	    = bcm42xhw
DIAG_CTLDLL_BASE    = bcm42ctl

export RELAY_FILE_BASE=bcm42rly
export NIC_NDIS30_DRIVER=bcm42xx3
export NIC_NDIS40_DRIVER=bcm42xx4
export NIC_NDIS50_DRIVER=bcm42xx5
export USB_NDIS50_DRIVER=bcm42u
export NDI_PCI_DLL=bcm42ndi
export NDI_USB_DLL=bcmndiu
