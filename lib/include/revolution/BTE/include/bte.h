/******************************************************************************
 *
 *  NOTICE OF CHANGES
 *  2024/03/25:
 *      - Remove Linux #includes for RVL target
 *
 *  Compile with REVOLUTION defined to include these changes.
 *
 ******************************************************************************/

/******************************************************************************
 *
 *  Copyright (C) 2001-2012 Broadcom Corporation
 *
 *  Licensed under the Apache License, Version 2.0 (the "License");
 *  you may not use this file except in compliance with the License.
 *  You may obtain a copy of the License at:
 *
 *  http://www.apache.org/licenses/LICENSE-2.0
 *
 *  Unless required by applicable law or agreed to in writing, software
 *  distributed under the License is distributed on an "AS IS" BASIS,
 *  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the License for the specific language governing permissions and
 *  limitations under the License.
 *
 ******************************************************************************/

/******************************************************************************
 *
 *  this file contains constants and definitions for the bte project
 *
 ******************************************************************************/
#ifndef BTE_H
#define BTE_H

#ifndef REVOLUTION
#include <semaphore.h>
#include <signal.h>
#include <pthread.h>
#endif
#include "revolution/BTE/include/bt_target.h"

/* by default on shutdown, baudrate is reset 115kbits. this should NOT be need for platforms
 * that kill BTE driver and remove/reset BT chip
 */
#ifndef BTE_RESET_BAUD_ON_BT_DISABLE
#define BTE_RESET_BAUD_ON_BT_DISABLE TRUE
#endif

/* Target Modes (based on jumper settings on hardware [see user manual]) */
#if 0
enum {
    BTE_MODE_SERIAL_APP ,
    BTE_MODE_APPL ,
    BTE_MODE_RESERVED ,
    BTE_MODE_SAMPLE_APPS ,
    BTE_MODE_DONGLE ,
    BTE_MODE_APPL_PROTOCOL_TRACE ,
    BTE_MODE_INVALID ,
};
#else
enum  {
    BTE_MODE_SERIAL_APP ,
    BTE_MODE_APPL ,
    BTE_MODE_RESERVED ,
    BTE_MODE_SAMPLE_APPS ,
    BTE_MODE_DONGLE ,
    BTE_MODE_APPL_PROTOCOL_TRACE ,
    BTE_MODE_INVALID ,
} ;
#endif

extern volatile UINT8    bte_target_mode;    /* indicates the mode that the board is running*/

/* Startup options */
extern UINT32 bte_startup_options;                      /* Switch and jumper settings at startup */
void bte_get_startup_options(UINT32 *p_options);        /* Platform specific function for getting startup options */

#ifndef BTE_OPTIONS_TARGET_MODE_MASK
#define BTE_OPTIONS_TARGET_MODE_MASK    0x00000007      /* bits 2-0 indicate target mode (QuickConnect: jp3 & jp4, BBY: SW3-1 & SW3-2)*/
#endif

/****************************************************************************
 * Definitions to define which type of application gets built
 ****************************************************************************/
#ifndef BUILD_HCITOOL
#define BUILD_HCITOOL         FALSE
#endif
#ifndef BUILD_L2PING
#define BUILD_L2PING          FALSE
#endif

#ifndef LINUX_FM_DRIVER_INCLUDED
#define LINUX_FM_DRIVER_INCLUDED		FALSE
#endif

/* hcisu userial operations. should probably go into bt_types to avoid collisions! */
#ifndef BT_EVT_TO_HCISU_USERIAL_OP
#define BT_EVT_TO_HCISU_USERIAL_OP (0x0080 | BT_EVT_HCISU)
#endif
/* operation for above hcisu event */
#ifndef BT_HCISU_USERIAL_OPEN
#define BT_HCISU_USERIAL_OPEN (0)   /* open serial port calling USERIAL_Open() */
#endif
#ifndef BT_HCISU_USERIAL_CLOSE
#define BT_HCISU_USERIAL_CLOSE (1)  /* close userial port */
#endif
/* options associated with close op */
#ifndef BT_HCISU_USERIAL_CL_NO_DIS_BT
#define BT_HCISU_USERIAL_CL_NO_DIS_BT   0 /* do not touch bt_wake and power gpio */
#endif
#ifndef BT_HCISU_USERIAL_CL_DIS_BT
#define BT_HCISU_USERIAL_CL_DIS_BT      1 /* put power and bt_wake into defined off state to preserve
                                             power */
#endif
/* status codes for callback */
#ifndef BTE_HCISU_USERIAL_FAIL
#define BTE_HCISU_USERIAL_FAIL      0
#endif
#ifndef BTE_HCISU_USERIAL_OK
#define BTE_HCISU_USERIAL_OK        1
#endif
typedef void (tUSERIAL_MSG_CBACK) (int status);
typedef struct tHCISU_USERIAL_MSG_tag {
    BT_HDR      hdr;
    tUSERIAL_MSG_CBACK *p_cback;
    UINT8       port;   /* port number */
    UINT8       op;
    UINT8       option; /* option for operation. depends on operation */
} tHCISU_USERIAL_MSG;

extern void bte_hcisu_userial_oper( tUSERIAL_MSG_CBACK *p_cback, UINT8 port, UINT8 op, UINT8 option );

/* Pointer to function for sending HCI commands and data to the HCI tranport */
extern int (*p_bte_hci_send)(UINT16 port, BT_HDR *p_msg);

/* Protocol trace mask */
extern UINT32 bte_proto_trace_mask;

/* Version string */
extern const UINT8 bte_version_string[];

typedef struct tBAUD_REG_tag {
    UINT8 DHBR;
    UINT8 DLBR;
    UINT8 ExplicitBaudRate0;
    UINT8 ExplicitBaudRate1;
    UINT8 ExplicitBaudRate2;
    UINT8 ExplicitBaudRate3;
} tBAUD_REG;

#include "gki.h"

extern const tBAUD_REG baud_rate_regs[];

#endif  /* BTE_H */
