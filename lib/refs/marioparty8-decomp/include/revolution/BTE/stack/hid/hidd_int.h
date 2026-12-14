/******************************************************************************
 *
 *  Copyright (C) 2003-2012 Broadcom Corporation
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
 *  This file contains HID DEVICE internal definitions
 *
 ******************************************************************************/

/* MP8 (2006 BTE): the reference tree has no HID device; the control block layout
** is from the game binary (0x144 bytes). Names follow the Broadcom conventions of
** the HID host but are not checked against an original header. */

#ifndef HIDD_INT_H
#define HIDD_INT_H

#include "bt_target.h"
#include "bt_types.h"
#include "gki.h"
#include "hiddefs.h"
#include "hid_conn.h"
#include "l2c_api.h"

/* HID device events for the application callback */
enum
{
    HID_DEV_EVT_OPEN,       /* connected to the host */
    HID_DEV_EVT_CLOSE,      /* connection closed, or the reconnection attempts are used up */
    HID_DEV_EVT_RETRYING,   /* another connection attempt was started, data = attempt number */
    HID_DEV_EVT_MODE_CHG,   /* power mode changed, data = mode, p_data = interval */
    HID_DEV_EVT_PM_FAILED   /* power mode request failed, data = substate, p_data = status */
};

typedef union
{
    UINT8   status;
    UINT16  interval;
    BT_HDR  *p_buf;
} tHID_DEV_CBACK_DATA;

typedef void (tHID_DEV_CALLBACK) (UINT8 event, UINT32 data, tHID_DEV_CBACK_DATA *p_data);

/* device states */
enum
{
    HID_DEV_ST_NO_CONN,
    HID_DEV_ST_CONNECTING,
    HID_DEV_ST_CONNECTED,
    HID_DEV_ST_DISC_ING
};

/* connection substates (which set of power mode parameters is in use) */
enum
{
    HID_DEV_BUSY_CONN_ST,
    HID_DEV_IDLE_CONN_ST,
    HID_DEV_SUSP_CONN_ST
};

#define HID_DEV_BUSY_MODE_IDX   HID_DEV_BUSY_CONN_ST
#define HID_DEV_IDLE_MODE_IDX   HID_DEV_IDLE_CONN_ST
#define HID_DEV_SUSP_MODE_IDX   HID_DEV_SUSP_CONN_ST

/* power mode parameters (same layout as tBTM_PM_PWR_MD) */
typedef struct pwr_md
{
    UINT16          max;
    UINT16          min;
    UINT16          attempt;
    UINT16          timeout;
    UINT8           mode;
} tHID_DEV_PWR_MD;

typedef struct curr_pm_setting
{
    UINT8           mode;
    UINT16          interval;
} tHID_DEV_PM_CURR;

typedef struct qos_info
{
    FLOW_SPEC       ctrl_q;
    FLOW_SPEC       int_q;
    FLOW_SPEC       hci;
} tHID_DEV_QOS_INFO;

typedef struct device_ctb
{
    BD_ADDR             host_addr;      /* 0x00 BD-Addr of the host device */
    BOOLEAN             host_known;     /* 0x06 */
    BOOLEAN             virtual_cable;  /* 0x07 */
    UINT8               dev_state;      /* 0x08 */
    UINT8               conn_tries;     /* 0x09 number of connection attempts while connecting */
    UINT8               sec_mask;       /* 0x0A */
    UINT16              get_rep_buf_sz; /* 0x0C */
    tHID_CONN           conn;           /* 0x10 L2CAP channel info */

    TIMER_LIST_ENT      idle_tle;       /* 0x34 inactivity timer */
    tHID_DEV_PWR_MD     pm_params[3];   /* 0x4C power mode parameters of the three substates */
    tHID_DEV_PM_CURR    curr_pm;        /* 0x6A current power mode */
    BOOLEAN             pm_ctrl_busy;   /* 0x6E a power mode transition is going on */
    UINT8               conn_substate;  /* 0x6F */
    tHID_DEV_PWR_MD     final_pm;       /* 0x70 the mode wanted while a change is going on (mode 0xFF: none) */

    BOOLEAN             use_qos_flg;    /* 0x7A */
    BOOLEAN             unplug_on;      /* 0x7B */
    tHID_DEV_QOS_INFO   qos_info;       /* 0x7C */

    tHID_DEV_CALLBACK   *callback;      /* 0xC4 application callback */
    tL2CAP_CFG_INFO     l2cap_ctrl_cfg; /* 0xC8 configuration of the control channel */
    tL2CAP_CFG_INFO     l2cap_intr_cfg; /* 0x104 configuration of the interrupt channel */
    BOOLEAN             reg_flag;       /* 0x140 */
    UINT8               trace_level;    /* 0x141 */
} tHID_DEV_CTB;

/* names between 0x06 and 0x0C and between 0x7A and 0xC4 are placeholders: the linked code does not touch them */

#ifdef __cplusplus
extern "C"
{
#endif

extern tHID_DEV_CTB  hd_cb;

extern void HID_DevInit (void);
extern tHID_STATUS hidd_conn_initiate (void);
extern void hidd_proc_repage_timeout (TIMER_LIST_ENT *p_tle);

extern BOOLEAN hidd_pm_set_now (tHID_DEV_PWR_MD *p_req_mode);
extern BOOLEAN hidd_pm_set_power_mode (tHID_DEV_PWR_MD *p_req_mode);
extern tHID_STATUS hidd_pm_start (void);
extern void hidd_pm_proc_mode_change (UINT8 hci_status, UINT8 mode, UINT16 interval);
extern void hidd_pm_inact_timeout (TIMER_LIST_ENT *p_tle);

#ifdef __cplusplus
}
#endif

/* HID device trace macros (the 2012 bt_trace.h has the host ones only) */
#define HIDD_TRACE_WARNING0(m)  {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER_HID, TRACE_TYPE_WARNING, m);}
#define HIDD_TRACE_EVENT0(m)    {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER_HID, TRACE_TYPE_EVENT, m);}
#define HIDD_TRACE_DEBUG0(m)    {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER_HID, TRACE_TYPE_DEBUG, m);}

#endif /* HIDD_INT_H */
