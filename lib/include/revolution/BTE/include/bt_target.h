#ifndef BTE_BT_TARGET_H
#define BTE_BT_TARGET_H

/* Original source:
 * bluedroid <android.googlesource.com/platform/external/bluetooth/bluedroid>
 * include/bt_target.h
 */

/******************************************************************************
 *
 *  Copyright (C) 1999-2012 Broadcom Corporation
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

/* Includes changes by muff1n1634 */

/*******************************************************************************
 * headers
 */

#include <bt_types.h>
#include <data_types.h>

#include <gki_target.h>

/*******************************************************************************
 * Configuration options, sorted as seen in bluedroid's bt_target.h
 */

/* Added from bluedroid buildcfg.h */

#ifndef BTA_RFC_MTU_SIZE
# define BTA_RFC_MTU_SIZE					(L2CAP_MTU_SIZE - L2CAP_MIN_OFFSET - RFCOMM_DATA_OVERHEAD)
#endif

#ifndef BTA_DISABLE_DELAY
#define BTA_DISABLE_DELAY					1000
#endif

#ifndef BTA_DISABLE_DELAY
# define BTA_DISABLE_DELAY					200
#endif

#ifndef BTA_DM_REMOTE_DEVICE_NAME_LENGTH
#define BTA_DM_REMOTE_DEVICE_NAME_LENGTH	32
#endif

#ifndef BTA_DM_REMOTE_DEVICE_NAME_LENGTH
# define BTA_DM_REMOTE_DEVICE_NAME_LENGTH	248
#endif

#ifndef BTA_DM_SDP_DB_SIZE
#define BTA_DM_SDP_DB_SIZE					250
#endif

#ifndef BTA_DM_SDP_DB_SIZE
# define BTA_DM_SDP_DB_SIZE					8000
#endif

/* GKI pools */

#ifndef HCI_CMD_POOL_ID
# define HCI_CMD_POOL_ID					GKI_POOL_ID_2
#endif

#ifndef SDP_POOL_ID
#define SDP_POOL_ID							GKI_POOL_ID_2
#endif

#ifndef SDP_POOL_ID
# define SDP_POOL_ID						GKI_POOL_ID_3
#endif

#ifndef RFCOMM_CMD_POOL_ID
# define RFCOMM_CMD_POOL_ID					GKI_POOL_ID_2
#endif

#ifndef RFCOMM_DATA_POOL_ID
# define RFCOMM_DATA_POOL_ID				GKI_POOL_ID_3
#endif

#ifndef RFCOMM_DATA_POOL_BUF_SIZE
# define RFCOMM_DATA_POOL_BUF_SIZE			GKI_BUF3_SIZE
#endif

#ifndef L2CAP_CMD_POOL_ID
# define L2CAP_CMD_POOL_ID					GKI_POOL_ID_2
#endif

#ifndef GAP_DATA_POOL_ID
# define GAP_DATA_POOL_ID					GKI_POOL_ID_3
#endif

/* Lower layer interface */

#ifndef HCI_GET_CMD_BUF
#define HCI_GET_CMD_BUF(paramlen)			GKI_getpoolbuf(HCI_CMD_POOL_ID)
#endif

/* HCI services */

#ifndef HCI_ACL_DATA_TO_LOWER
#if !defined(BTE_HCI_H)
void bte_hcisu_send(BT_HDR *p_msg, UINT16 event);
#endif
#ifndef HCI_ACL_DATA_TO_LOWER
# define HCI_ACL_DATA_TO_LOWER(p)			bte_hcisu_send((BT_HDR *)(p), BT_EVT_TO_LM_HCI_ACL);
#endif
#endif

#ifndef BTU_CMD_CMPL_TIMEOUT
# define BTU_CMD_CMPL_TIMEOUT				8
#endif

#ifndef BT_1SEC_TIMEOUT
#define BT_1SEC_TIMEOUT						1
#endif

#ifndef BT_1SEC_TIMEOUT
# define BT_1SEC_TIMEOUT					2
#endif

/* BTM */

#ifndef BTM_INQ_DB_SIZE
#define BTM_INQ_DB_SIZE						12
#endif

#ifndef BTM_INQ_DB_SIZE
# define BTM_INQ_DB_SIZE					40
#endif

#ifndef BTM_DEFAULT_SCAN_TYPE
# define BTM_DEFAULT_SCAN_TYPE				BTM_SCAN_TYPE_INTERLACED
#endif

// CLEANUP: header pass, probably
#ifndef BTM_DEFAULT_CONN_WINDOW
# define BTM_DEFAULT_CONN_WINDOW			18
#endif

#ifndef BTM_DEFAULT_CONN_INTERVAL
# define BTM_DEFAULT_CONN_INTERVAL			2048
#endif

#ifndef BTM_DEFAULT_DISC_MODE
# define BTM_DEFAULT_DISC_MODE				BTM_GENERAL_DISCOVERABLE
#endif

// CLEANUP: header pass, probably
#ifndef BTM_DEFAULT_DISC_WINDOW
# define BTM_DEFAULT_DISC_WINDOW			18
#endif

#ifndef BTM_DEFAULT_DISC_INTERVAL
# define BTM_DEFAULT_DISC_INTERVAL			2048
#endif

/* Major service CLASS: 0x400 - Telephony
 * Major  device CLASS:     1 - Phone
 * Minor  device CLASS:     1 - Cellular
 */
#ifndef BTA_DM_COD
#define BTA_DM_COD							{0x40, 0x02, 0x04}
#endif

#ifndef BTA_DM_COD
# define BTA_DM_COD							{0x5a, 0x02, 0x0c}
#endif

#ifndef BTM_MAX_SCO_LINKS
#define BTM_MAX_SCO_LINKS					3
#endif

#ifndef BTM_MAX_SCO_LINKS
# define BTM_MAX_SCO_LINKS					2
#endif

#ifndef BTM_DEFAULT_SCO_MODE
# define BTM_DEFAULT_SCO_MODE				2
#endif

#ifndef BTM_SEC_MAX_DEVICE_RECORDS
#define BTM_SEC_MAX_DEVICE_RECORDS			16
#endif

#ifndef BTM_SEC_MAX_DEVICE_RECORDS
# define BTM_SEC_MAX_DEVICE_RECORDS			100
#endif

#ifndef BTM_SEC_MAX_SERVICE_RECORDS
#define BTM_SEC_MAX_SERVICE_RECORDS			24
#endif

#ifndef BTM_SEC_MAX_SERVICE_RECORDS
# define BTM_SEC_MAX_SERVICE_RECORDS		32
#endif

#ifndef BTM_MAX_REM_BD_NAME_LEN
#define BTM_MAX_REM_BD_NAME_LEN				64
#endif

#ifndef BTM_MAX_REM_BD_NAME_LEN
# define BTM_MAX_REM_BD_NAME_LEN			248
#endif

#ifndef BTM_MAX_LOC_BD_NAME_LEN
#define BTM_MAX_LOC_BD_NAME_LEN				31
#endif

#ifndef BTM_MAX_LOC_BD_NAME_LEN
# define BTM_MAX_LOC_BD_NAME_LEN			248
#endif

#ifndef BTM_SEC_SERVICE_NAME_LEN
# define BTM_SEC_SERVICE_NAME_LEN			BT_MAX_SERVICE_NAME_LEN
#endif

#ifndef BT_MAX_SERVICE_NAME_LEN
# define BT_MAX_SERVICE_NAME_LEN			21
#endif

#ifndef BTM_PWR_MGR_INCLUDED
# define BTM_PWR_MGR_INCLUDED				TRUE
#endif

#ifndef BTM_MAX_PM_RECORDS
# define BTM_MAX_PM_RECORDS					2
#endif

/* L2CAP */

// TODO: could this be resolved by configuring MAX_ACL_CONNECTIONS?
#if 0
#ifndef MAX_ACL_CONNECTIONS
#define MAX_ACL_CONNECTIONS					4
#endif

#ifndef MAX_ACL_CONNECTIONS
#ifndef MAX_L2CAP_LINKS
# define MAX_L2CAP_LINKS					7
#endif
#else
#ifndef MAX_L2CAP_LINKS
# define MAX_L2CAP_LINKS					MAX_ACL_CONNECTIONS
#endif
#endif
#else
#ifndef MAX_L2CAP_LINKS
# define MAX_L2CAP_LINKS					4
#endif
#endif

#ifndef MAX_L2CAP_CHANNELS
#define MAX_L2CAP_CHANNELS					10
#endif

#ifndef MAX_L2CAP_CHANNELS
# define MAX_L2CAP_CHANNELS					16
#endif

#ifndef MAX_L2CAP_CLIENTS
#define MAX_L2CAP_CLIENTS					8
#endif

#ifndef MAX_L2CAP_CLIENTS
# define MAX_L2CAP_CLIENTS					15
#endif

#ifndef L2CAP_LINK_INACTIVITY_TOUT
#define L2CAP_LINK_INACTIVITY_TOUT			2
#endif

#ifndef L2CAP_LINK_INACTIVITY_TOUT
# define L2CAP_LINK_INACTIVITY_TOUT			4
#endif

#ifndef L2CAP_LINK_STARTUP_TOUT
# define L2CAP_LINK_STARTUP_TOUT			60
#endif

#ifndef L2CAP_MTU_SIZE
# define L2CAP_MTU_SIZE						1691
#endif

#ifndef L2CAP_HOST_FC_ACL_BUFS
# define L2CAP_HOST_FC_ACL_BUFS				20
#endif

#ifndef L2CAP_DESIRED_LINK_ROLE
# define L2CAP_DESIRED_LINK_ROLE			HCI_ROLE_SLAVE
#endif

/* SDP */

#ifndef SDP_MAX_RECORDS
# define SDP_MAX_RECORDS					20
#endif

#ifndef SDP_MAX_REC_ATTR
# define SDP_MAX_REC_ATTR					25
#endif

#ifndef SDP_MAX_PAD_LEN
#define SDP_MAX_PAD_LEN						350
#endif

#ifndef SDP_MAX_PAD_LEN
# define SDP_MAX_PAD_LEN					600
#endif

#ifndef SDP_MAX_ATTR_LEN
#define SDP_MAX_ATTR_LEN					80
#endif

#ifndef SDP_MAX_ATTR_LEN
# if defined(HID_DEV_INCLUDED) && HID_DEV_INCLUDED == TRUE
// probably went here
#ifndef SDP_MAX_ATTR_LEN
#  define SDP_MAX_ATTR_LEN					80
#endif
# else
#ifndef SDP_MAX_ATTR_LEN
#  define SDP_MAX_ATTR_LEN					100
#endif
# endif
#endif

#ifndef SDP_MAX_ATTR_FILTERS
#define SDP_MAX_ATTR_FILTERS				12
#endif

#ifndef SDP_MAX_ATTR_FILTERS
# define SDP_MAX_ATTR_FILTERS				15
#endif

#ifndef SDP_MAX_UUID_FILTERS
# define SDP_MAX_UUID_FILTERS				3
#endif

#ifndef SDP_MAX_DISC_SERVER_RECS
# define SDP_MAX_DISC_SERVER_RECS			21
#endif

#ifndef SDP_MAX_LIST_BYTE_COUNT
#define SDP_MAX_LIST_BYTE_COUNT				1000
#endif

#ifndef SDP_MAX_LIST_BYTE_COUNT
# define SDP_MAX_LIST_BYTE_COUNT			0x1000
#endif

#ifndef SDP_MAX_PROTOCOL_PARAMS
# define SDP_MAX_PROTOCOL_PARAMS			2
#endif

#ifndef SDP_MAX_CONNECTIONS
# define SDP_MAX_CONNECTIONS				4
#endif

#ifndef SDP_MTU_SIZE
# define SDP_MTU_SIZE						256
#endif

#ifndef SDP_FLUSH_TO
# define SDP_FLUSH_TO						0xffff
#endif

#ifndef SDP_SERVICE_NAME
# define SDP_SERVICE_NAME					"Service Discovery"
#endif

#ifndef SDP_SECURITY_LEVEL
# define SDP_SECURITY_LEVEL					BTM_SEC_NONE
#endif

/* RFCOMM */

#ifndef MAX_RFC_PORTS
#define MAX_RFC_PORTS						5
#endif

#ifndef MAX_RFC_PORTS
# define MAX_RFC_PORTS						30
#endif

// Well I guess not since this is different than MAX_L2CAP_LINKS
#if 0
#ifndef MAX_ACL_CONNECTIONS
#define MAX_ACL_CONNECTIONS					4
#endif

#ifndef MAX_ACL_CONNECTIONS
#ifndef MAX_BD_CONNECTIONS
# define MAX_BD_CONNECTIONS					7
#endif
#else
#ifndef MAX_BD_CONNECTIONS
# define MAX_BD_CONNECTIONS					MAX_ACL_CONNECTIONS
#endif
#endif
#else
#ifndef MAX_BD_CONNECTIONS
# define MAX_BD_CONNECTIONS					1
#endif
#endif

#ifndef PORT_RX_LOW_WM
#define PORT_RX_LOW_WM						5000
#endif

#ifndef PORT_RX_LOW_WM
# define PORT_RX_LOW_WM						(BTA_RFC_MTU_SIZE * PORT_RX_BUF_LOW_WM)
#endif

#ifndef PORT_RX_HIGH_WM
#define PORT_RX_HIGH_WM						8000
#endif

#ifndef PORT_RX_HIGH_WM
# define PORT_RX_HIGH_WM					(BTA_RFC_MTU_SIZE * PORT_RX_BUF_HIGH_WM)
#endif

#ifndef PORT_RX_CRITICAL_WM
#define PORT_RX_CRITICAL_WM					12000
#endif

#ifndef PORT_RX_CRITICAL_WM
# define PORT_RX_CRITICAL_WM				(BTA_RFC_MTU_SIZE * PORT_RX_BUF_CRITICAL_WM)
#endif

#ifndef PORT_RX_BUF_LOW_WM
#define PORT_RX_BUF_LOW_WM					8
#endif

#ifndef PORT_RX_BUF_LOW_WM
# define PORT_RX_BUF_LOW_WM					4
#endif

#ifndef PORT_RX_BUF_HIGH_WM
#define PORT_RX_BUF_HIGH_WM					16
#endif

#ifndef PORT_RX_BUF_HIGH_WM
# define PORT_RX_BUF_HIGH_WM				10
#endif

#ifndef PORT_RX_BUF_CRITICAL_WM
# define PORT_RX_BUF_CRITICAL_WM			15
#endif

#ifndef PORT_TX_HIGH_WM
#define PORT_TX_HIGH_WM						8000
#endif

#ifndef PORT_TX_HIGH_WM
# define PORT_TX_HIGH_WM					(BTA_RFC_MTU_SIZE * PORT_TX_BUF_HIGH_WM)
#endif

#ifndef PORT_TX_CRITICAL_WM
#define PORT_TX_CRITICAL_WM					10000
#endif

#ifndef PORT_TX_CRITICAL_WM
# define PORT_TX_CRITICAL_WM				(BTA_RFC_MTU_SIZE * PORT_TX_BUF_CRITICAL_WM)
#endif

#ifndef PORT_TX_BUF_HIGH_WM
#define PORT_TX_BUF_HIGH_WM					16
#endif

#ifndef PORT_TX_BUF_HIGH_WM
# define PORT_TX_BUF_HIGH_WM				10
#endif

#ifndef PORT_TX_BUF_CRITICAL_WM
#define PORT_TX_BUF_CRITICAL_WM				22
#endif

#ifndef PORT_TX_BUF_CRITICAL_WM
# define PORT_TX_BUF_CRITICAL_WM			15
#endif

#ifndef PORT_FC_DEFAULT
# define PORT_FC_DEFAULT					PORT_FC_CREDIT
#endif

/* GAP */

#ifndef GAP_MAX_CONNECTIONS
# define GAP_MAX_CONNECTIONS				8
#endif

/* SPP */

#ifndef SDP_RAW_DATA_INCLUDED
# define SDP_RAW_DATA_INCLUDED				TRUE
#endif

/* HID */

#ifndef HID_CONTROL_POOL_ID
# define HID_CONTROL_POOL_ID				GKI_POOL_ID_2
#endif

#ifndef HID_INTERRUPT_POOL_ID
# define HID_INTERRUPT_POOL_ID				GKI_POOL_ID_2
#endif

/* HID Host & Device */

#ifndef HID_MAX_SVC_NAME_LEN
# define HID_MAX_SVC_NAME_LEN				32
#endif

#ifndef HID_MAX_SVC_DESCR_LEN
# define HID_MAX_SVC_DESCR_LEN				32
#endif

#ifndef HID_MAX_PROV_NAME_LEN
# define HID_MAX_PROV_NAME_LEN				32
#endif

/* HID Host */

#ifndef HID_HOST_MAX_DEVICES
#define HID_HOST_MAX_DEVICES				16
#endif

#ifndef HID_HOST_MAX_DEVICES
# define HID_HOST_MAX_DEVICES				7
#endif

#ifndef HID_HOST_MTU
# define HID_HOST_MTU						640
#endif

#ifndef HID_HOST_FLUSH_TO
# define HID_HOST_FLUSH_TO					0xffff
#endif

#ifndef HID_HOST_MAX_CONN_RETRY
#define HID_HOST_MAX_CONN_RETRY				0
#endif

#ifndef HID_HOST_MAX_CONN_RETRY
# define HID_HOST_MAX_CONN_RETRY			3
#endif

#ifndef HID_HOST_REPAGE_WIN
# define HID_HOST_REPAGE_WIN				2
#endif

/* Application Task */

#ifndef L2CAP_FEATURE_REQ_ID
#define L2CAP_FEATURE_REQ_ID				73
#endif

#ifndef L2CAP_FEATURE_RSP_ID
#define L2CAP_FEATURE_RSP_ID				173
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifndef HAS_NO_BDROID_BUILDCFG
#define HAS_NO_BDROID_BUILDCFG 
#endif
#ifndef RFCOMM_INCLUDED
#define RFCOMM_INCLUDED TRUE
#endif
#ifndef GAP_INCLUDED
#define GAP_INCLUDED TRUE
#endif
#ifndef HID_DEV_INCLUDED
#define HID_DEV_INCLUDED TRUE
#endif
#ifndef HID_HOST_INCLUDED
#define HID_HOST_INCLUDED TRUE
#endif
#ifndef BNEP_INCLUDED
#define BNEP_INCLUDED FALSE
#endif
#ifndef A2D_INCLUDED
#define A2D_INCLUDED FALSE
#endif
#ifndef AVRC_INCLUDED
#define AVRC_INCLUDED FALSE
#endif
#ifndef BT_USE_TRACES
#define BT_USE_TRACES TRUE
#endif
#ifndef BTA_HH_DEBUG
#define BTA_HH_DEBUG TRUE
#endif
#ifndef BTM_SSR_INCLUDED
#define BTM_SSR_INCLUDED FALSE
#endif
#ifndef BTM_EIR_SERVER_INCLUDED
#define BTM_EIR_SERVER_INCLUDED FALSE
#endif
#ifndef BTM_EIR_CLIENT_INCLUDED
#define BTM_EIR_CLIENT_INCLUDED FALSE
#endif
#ifndef L2CAP_NON_FLUSHABLE_PB_INCLUDED
#define L2CAP_NON_FLUSHABLE_PB_INCLUDED FALSE
#endif
#ifndef BTM_BUSY_LEVEL_CHANGE_INCLUDED
#define BTM_BUSY_LEVEL_CHANGE_INCLUDED FALSE
#endif
#ifndef BTM_SEC_MAX_SERVICES
#define BTM_SEC_MAX_SERVICES 46
#endif
#ifndef BTM_DISC_DURING_RS
#define BTM_DISC_DURING_RS FALSE
#endif
#ifndef BTA_SYS_TIMER_PERIOD
#define BTA_SYS_TIMER_PERIOD 1000
#endif
#ifndef BTM_MAX_VSE_CALLBACKS
#define BTM_MAX_VSE_CALLBACKS 1
#endif
#ifndef BTM_INITIAL_TRACE_LEVEL
#define BTM_INITIAL_TRACE_LEVEL BT_TRACE_LEVEL_NONE
#endif
#ifndef RFCOMM_INITIAL_TRACE_LEVEL
#define RFCOMM_INITIAL_TRACE_LEVEL BT_TRACE_LEVEL_DEBUG
#endif
#ifndef HID_INITIAL_TRACE_LEVEL
#define HID_INITIAL_TRACE_LEVEL BT_TRACE_LEVEL_NONE
#endif
#ifndef PORT_SCHEDULE_LOCK
#define PORT_SCHEDULE_LOCK 
#endif
#ifndef PORT_SCHEDULE_UNLOCK
#define PORT_SCHEDULE_UNLOCK 
#endif
#ifndef BTAPI
#define BTAPI
#endif
#ifndef BT_API
#define BT_API          BTAPI
#endif
#ifndef BTU_API
#define BTU_API         BTAPI
#endif
#ifndef A2D_API
#define A2D_API         BTAPI
#endif
#ifndef VDP_API
#define VDP_API         BTAPI
#endif
#ifndef AVDT_API
#define AVDT_API        BTAPI
#endif
#ifndef AVCT_API
#define AVCT_API        BTAPI
#endif
#ifndef AVRC_API
#define AVRC_API        BTAPI
#endif
#ifndef BIP_API
#define BIP_API         BTAPI
#endif
#ifndef BNEP_API
#define BNEP_API        BTAPI
#endif
#ifndef BPP_API
#define BPP_API         BTAPI
#endif
#ifndef BTM_API
#define BTM_API         BTAPI
#endif
#ifndef CTP_API
#define CTP_API         BTAPI
#endif
#ifndef DUN_API
#define DUN_API         BTAPI
#endif
#ifndef FTP_API
#define FTP_API         BTAPI
#endif
#ifndef GAP_API
#define GAP_API         BTAPI
#endif
#ifndef GOEP_API
#define GOEP_API        BTAPI
#endif
#ifndef HCI_API
#define HCI_API         BTAPI
#endif
#ifndef HCRP_API
#define HCRP_API        BTAPI
#endif
#ifndef HID_API
#define HID_API         BTAPI
#endif
#ifndef HFP_API
#define HFP_API         BTAPI
#endif
#ifndef HSP2_API
#define HSP2_API        BTAPI
#endif
#ifndef ICP_API
#define ICP_API         BTAPI
#endif
#ifndef L2C_API
#define L2C_API         BTAPI
#endif
#ifndef OBX_API
#define OBX_API         BTAPI
#endif
#ifndef OPP_API
#define OPP_API         BTAPI
#endif
#ifndef PAN_API
#define PAN_API         BTAPI
#endif
#ifndef RFC_API
#define RFC_API         BTAPI
#endif
#ifndef RPC_API
#define RPC_API         BTAPI
#endif
#ifndef SDP_API
#define SDP_API         BTAPI
#endif
#ifndef SPP_API
#define SPP_API         BTAPI
#endif
#ifndef TCS_API
#define TCS_API         BTAPI
#endif
#ifndef XML_API
#define XML_API         BTAPI
#endif
#ifndef BTA_API
#define BTA_API         BTAPI
#endif
#ifndef SBC_API
#define SBC_API         BTAPI
#endif
#ifndef MCE_API
#define MCE_API         BTAPI
#endif
#ifndef MCA_API
#define MCA_API         BTAPI
#endif
#ifndef GATT_API
#define GATT_API        BTAPI
#endif
#ifndef SMP_API
#define SMP_API         BTAPI
#endif
#ifndef L2CAP_ENHANCED_FEATURES
#define L2CAP_ENHANCED_FEATURES   0
#endif
#ifndef BUILDCFG
#define BUILDCFG
#endif
#ifndef BTIF_HSAG_SERVICE_NAME
#define BTIF_HSAG_SERVICE_NAME  ("Headset Gateway")
#endif
#ifndef BTIF_HFAG_SERVICE_NAME
#define BTIF_HFAG_SERVICE_NAME  ("Handsfree Gateway")
#endif
#ifndef UNV_INCLUDED
#define UNV_INCLUDED FALSE
#endif
#ifndef GATT_PTS
#define GATT_PTS FALSE
#endif
#ifndef L2CAP_INCLUDED
#define L2CAP_INCLUDED TRUE
#endif
#ifndef L2CAP_EXTFEA_SUPPORTED_MASK
#define L2CAP_EXTFEA_SUPPORTED_MASK (L2CAP_EXTFEA_ENH_RETRANS | L2CAP_EXTFEA_STREAM_MODE | L2CAP_EXTFEA_NO_CRC | L2CAP_EXTFEA_FIXED_CHNLS)
#endif
#ifndef BTUI_OPS_FORMATS
#define BTUI_OPS_FORMATS (BTA_OP_VCARD21_MASK | BTA_OP_ANY_MASK)
#endif
#ifndef BTA_DUN_MTU
#define BTA_DUN_MTU BTA_RFC_MTU_SIZE
#endif
#ifndef BTA_SPP_MTU
#define BTA_SPP_MTU BTA_RFC_MTU_SIZE
#endif
#ifndef BTA_FAX_MTU
#define BTA_FAX_MTU BTA_RFC_MTU_SIZE
#endif
#ifndef SDP_RAW_PDU_INCLUDED
#define SDP_RAW_PDU_INCLUDED  TRUE
#endif
#ifndef GATTS_APPU_USE_GATT_TRACE
#define GATTS_APPU_USE_GATT_TRACE FALSE
#endif
#ifndef SMP_HOST_ENCRYPT_INCLUDED
#define SMP_HOST_ENCRYPT_INCLUDED FALSE
#endif
#ifndef SAP_INCLUDED
#define SAP_INCLUDED FALSE
#endif
#ifndef SBC_NO_PCM_CPY_OPTION
#define SBC_NO_PCM_CPY_OPTION FALSE
#endif
#ifndef SBC_IPAQ_OPT
#define SBC_IPAQ_OPT FALSE
#endif
#ifndef SBC_IS_64_MULT_IN_QUANTIZER
#define SBC_IS_64_MULT_IN_QUANTIZER FALSE
#endif
#ifndef BTA_INCLUDED
#define BTA_INCLUDED TRUE
#endif
#ifndef BTA_AG_INCLUDED
#define BTA_AG_INCLUDED  TRUE
#endif
#ifndef BTA_CT_INCLUDED
#define BTA_CT_INCLUDED  FALSE
#endif
#ifndef BTA_CG_INCLUDED
#define BTA_CG_INCLUDED  FALSE
#endif
#ifndef BTA_DG_INCLUDED
#define BTA_DG_INCLUDED  FALSE
#endif
#ifndef BTA_FT_INCLUDED
#define BTA_FT_INCLUDED FALSE
#endif
#ifndef BTA_OP_INCLUDED
#define BTA_OP_INCLUDED FALSE
#endif
#ifndef BTA_PR_INCLUDED
#define BTA_PR_INCLUDED FALSE
#endif
#ifndef BTA_SS_INCLUDED
#define BTA_SS_INCLUDED FALSE
#endif
#ifndef BTA_DM_INCLUDED
#define BTA_DM_INCLUDED TRUE
#endif
#ifndef BTA_DI_INCLUDED
#define BTA_DI_INCLUDED FALSE
#endif
#ifndef BTA_BI_INCLUDED
#define BTA_BI_INCLUDED FALSE
#endif
#ifndef BTA_SC_INCLUDED
#define BTA_SC_INCLUDED FALSE
#endif
#ifndef BTA_PAN_INCLUDED
#define BTA_PAN_INCLUDED TRUE
#endif
#ifndef BTA_FS_INCLUDED
#define BTA_FS_INCLUDED TRUE
#endif
#ifndef BTA_AC_INCLUDED
#define BTA_AC_INCLUDED FALSE
#endif
#ifndef BTA_HD_INCLUDED
#define BTA_HD_INCLUDED FALSE
#endif
#ifndef BTA_HH_INCLUDED
#define BTA_HH_INCLUDED TRUE
#endif
#ifndef BTA_HH_ROLE
#define BTA_HH_ROLE BTA_MASTER_ROLE_PREF
#endif
#ifndef BTA_AR_INCLUDED
#define BTA_AR_INCLUDED TRUE
#endif
#ifndef BTA_AV_INCLUDED
#define BTA_AV_INCLUDED TRUE
#endif
#ifndef BTA_AV_VDP_INCLUDED
#define BTA_AV_VDP_INCLUDED FALSE
#endif
#ifndef BTA_AVK_INCLUDED
#define BTA_AVK_INCLUDED FALSE
#endif
#ifndef BTA_PBS_INCLUDED
#define BTA_PBS_INCLUDED FALSE
#endif
#ifndef BTA_PBC_INCLUDED
#define BTA_PBC_INCLUDED FALSE
#endif
#ifndef BTA_FM_INCLUDED
#define BTA_FM_INCLUDED FALSE
#endif
#ifndef BTA_FM_DEBUG
#define BTA_FM_DEBUG FALSE
#endif
#ifndef BTA_FMTX_INCLUDED
#define BTA_FMTX_INCLUDED FALSE
#endif
#ifndef BTA_FMTX_DEBUG
#define BTA_FMTX_DEBUG FALSE
#endif
#ifndef BTA_FMTX_FMRX_SWITCH_WORKAROUND
#define BTA_FMTX_FMRX_SWITCH_WORKAROUND FALSE
#endif
#ifndef BTA_FMTX_US_FCC_RULES
#define BTA_FMTX_US_FCC_RULES FALSE
#endif
#ifndef BTA_HS_INCLUDED
#define BTA_HS_INCLUDED FALSE
#endif
#ifndef BTA_MSE_INCLUDED
#define BTA_MSE_INCLUDED FALSE
#endif
#ifndef BTA_MCE_INCLUDED
#define BTA_MCE_INCLUDED FALSE
#endif
#ifndef BTA_PLAYBACK_INCLUDED
#define BTA_PLAYBACK_INCLUDED FALSE
#endif
#ifndef BTA_SSR_INCLUDED
#define BTA_SSR_INCLUDED FALSE
#endif
#ifndef BTA_JV_INCLUDED
#define BTA_JV_INCLUDED FALSE
#endif
#ifndef BTA_GATT_INCLUDED
#define BTA_GATT_INCLUDED FALSE
#endif
#ifndef RPC_TRACE_ONLY
#define RPC_TRACE_ONLY  FALSE
#endif
#ifndef ANDROID_APP_INCLUDED
#define ANDROID_APP_INCLUDED  TRUE
#endif
#ifndef ANDROID_USE_LOGCAT
#define ANDROID_USE_LOGCAT  TRUE
#endif
#ifndef LINUX_GKI_INCLUDED
#define LINUX_GKI_INCLUDED  TRUE
#endif
#ifndef BTA_SYS_TIMER_PERIOD
#define BTA_SYS_TIMER_PERIOD  100
#endif
#ifndef GKI_SHUTDOWN_EVT
#define GKI_SHUTDOWN_EVT  APPL_EVT_7
#endif
#ifndef GKI_PTHREAD_JOINABLE
#define GKI_PTHREAD_JOINABLE  TRUE
#endif
#ifndef LINUX_DRV_INCLUDED
#define LINUX_DRV_INCLUDED  TRUE
#endif
#ifndef LINUX_OS
#define LINUX_OS  TRUE
#endif
#ifndef BTM_APP_DEV_INIT
#define BTM_APP_DEV_INIT  bte_main_post_reset_init
#endif
#ifndef SBC_FOR_EMBEDDED_LINUX
#define SBC_FOR_EMBEDDED_LINUX TRUE
#endif
#ifndef AVDT_VERSION
#define AVDT_VERSION  0x0102
#endif
#ifndef BTA_AG_AT_MAX_LEN
#define BTA_AG_AT_MAX_LEN  512
#endif
#ifndef BTA_AVRCP_FF_RW_SUPPORT
#define BTA_AVRCP_FF_RW_SUPPORT TRUE
#endif
#ifndef BTA_AG_SCO_PKT_TYPES
#define BTA_AG_SCO_PKT_TYPES  (BTM_SCO_LINK_ONLY_MASK | BTM_SCO_PKT_TYPES_MASK_EV3 |  BTM_SCO_PKT_TYPES_MASK_NO_3_EV3 | BTM_SCO_PKT_TYPES_MASK_NO_2_EV5 | BTM_SCO_PKT_TYPES_MASK_NO_3_EV5)
#endif
#ifndef BTA_AV_MAX_A2DP_MTU
#define BTA_AV_MAX_A2DP_MTU  668
#endif
#ifndef BTA_AV_RET_TOUT
#define BTA_AV_RET_TOUT 15
#endif
#ifndef PORCHE_PAIRING_CONFLICT
#define PORCHE_PAIRING_CONFLICT  TRUE
#endif
#ifndef BTA_AV_CO_CP_SCMS_T
#define BTA_AV_CO_CP_SCMS_T  FALSE
#endif
#ifndef AVDT_CONNECT_CP_ONLY
#define AVDT_CONNECT_CP_ONLY  FALSE
#endif
#ifndef BT_TRACE_PROTOCOL
#define BT_TRACE_PROTOCOL  TRUE
#endif
#ifndef BT_USE_TRACES
#define BT_USE_TRACES  TRUE
#endif
#ifndef BT_TRACE_BTIF
#define BT_TRACE_BTIF  TRUE
#endif
#ifndef BTTRC_INCLUDED
#define BTTRC_INCLUDED  FALSE
#endif
#ifndef BT_TRACE_VERBOSE
#define BT_TRACE_VERBOSE  FALSE
#endif
#ifndef BTTRC_PARSER_INCLUDED
#define BTTRC_PARSER_INCLUDED  FALSE
#endif
#ifndef MAX_TRACE_RAM_SIZE
#define MAX_TRACE_RAM_SIZE  10000
#endif
#ifndef OBX_INITIAL_TRACE_LEVEL
#define OBX_INITIAL_TRACE_LEVEL  BT_TRACE_LEVEL_ERROR
#endif
#ifndef PBAP_ZERO_VCARD_IN_DB
#define PBAP_ZERO_VCARD_IN_DB  FALSE
#endif
#ifndef FTS_REJECT_INVALID_OBEX_SET_PATH_REQ
#define FTS_REJECT_INVALID_OBEX_SET_PATH_REQ FALSE
#endif
#ifndef HL_INCLUDED
#define HL_INCLUDED  TRUE
#endif
#ifndef NO_GKI_RUN_RETURN
#define NO_GKI_RUN_RETURN  TRUE
#endif
#ifndef AG_VOICE_SETTINGS
#define AG_VOICE_SETTINGS  HCI_DEFAULT_VOICE_SETTINGS
#endif
#ifndef BTIF_DM_OOB_TEST
#define BTIF_DM_OOB_TEST  TRUE
#endif
#ifndef HCI_CMD_POOL_BUF_SIZE
#define HCI_CMD_POOL_BUF_SIZE       GKI_BUF2_SIZE
#endif
#ifndef HCI_ACL_POOL_ID
#define HCI_ACL_POOL_ID             GKI_POOL_ID_3
#endif
#ifndef HCI_ACL_POOL_BUF_SIZE
#define HCI_ACL_POOL_BUF_SIZE       GKI_BUF3_SIZE
#endif
#ifndef HCI_ACL_BUF_MAX
#define HCI_ACL_BUF_MAX             GKI_BUF3_MAX
#endif
#ifndef HCI_SCO_POOL_ID
#define HCI_SCO_POOL_ID             GKI_POOL_ID_6
#endif
#ifndef HCI_DATA_DESCR_POOL_ID
#define HCI_DATA_DESCR_POOL_ID      GKI_POOL_ID_0
#endif
#ifndef RFCOMM_CMD_POOL_BUF_SIZE
#define RFCOMM_CMD_POOL_BUF_SIZE    GKI_BUF2_SIZE
#endif
#ifndef L2CAP_FCR_TX_POOL_ID
#define L2CAP_FCR_TX_POOL_ID        HCI_ACL_POOL_ID
#endif
#ifndef L2CAP_FCR_RX_POOL_ID
#define L2CAP_FCR_RX_POOL_ID        HCI_ACL_POOL_ID
#endif
#ifndef BTM_CMD_POOL_ID
#define BTM_CMD_POOL_ID             GKI_POOL_ID_2
#endif
#ifndef TCS_MSG_POOL_ID
#define TCS_MSG_POOL_ID             GKI_POOL_ID_2
#endif
#ifndef OBX_CMD_POOL_SIZE
#define OBX_CMD_POOL_SIZE           GKI_BUF2_SIZE
#endif
#ifndef OBX_LRG_DATA_POOL_SIZE
#define OBX_LRG_DATA_POOL_SIZE      GKI_BUF4_SIZE
#endif
#ifndef OBX_LRG_DATA_POOL_ID
#define OBX_LRG_DATA_POOL_ID        GKI_POOL_ID_4
#endif
#ifndef CTP_SDP_DB_POOL_ID
#define CTP_SDP_DB_POOL_ID          GKI_POOL_ID_3
#endif
#ifndef CTP_DATA_EXCHG_POOL_ID
#define CTP_DATA_EXCHG_POOL_ID      GKI_POOL_ID_2
#endif
#ifndef SPP_DB_POOL_ID
#define SPP_DB_POOL_ID              GKI_POOL_ID_3
#endif
#ifndef SPP_DB_SIZE
#define SPP_DB_SIZE                 GKI_BUF3_SIZE
#endif
#ifndef HCRP_CMD_POOL_ID
#define HCRP_CMD_POOL_ID            GKI_POOL_ID_2
#endif
#ifndef HCRP_CMD_POOL_SIZE
#define HCRP_CMD_POOL_SIZE          GKI_BUF2_SIZE
#endif
#ifndef BIP_EVT_POOL_SIZE
#define BIP_EVT_POOL_SIZE           GKI_BUF3_SIZE
#endif
#ifndef BIP_DB_SIZE
#define BIP_DB_SIZE                 GKI_BUF3_SIZE
#endif
#ifndef BNEP_POOL_ID
#define BNEP_POOL_ID                GKI_POOL_ID_3
#endif
#ifndef RPC_SCRATCH_POOL_ID
#define RPC_SCRATCH_POOL_ID         GKI_POOL_ID_2
#endif
#ifndef RPC_SCRATCH_BUF_SIZE
#define RPC_SCRATCH_BUF_SIZE        GKI_BUF3_SIZE
#endif
#ifndef RPC_MSG_POOL_ID
#define RPC_MSG_POOL_ID             GKI_POOL_ID_3
#endif
#ifndef RPC_MSG_POOL_SIZE
#define RPC_MSG_POOL_SIZE           GKI_BUF3_SIZE
#endif
#ifndef AVDT_CMD_POOL_ID
#define AVDT_CMD_POOL_ID            GKI_POOL_ID_2
#endif
#ifndef AVDT_DATA_POOL_SIZE
#define AVDT_DATA_POOL_SIZE         GKI_BUF3_SIZE
#endif
#ifndef PAN_POOL_ID
#define PAN_POOL_ID                 GKI_POOL_ID_3
#endif
#ifndef UNV_MSG_POOL_ID
#define UNV_MSG_POOL_ID             GKI_POOL_ID_2
#endif
#ifndef UNV_MSG_POOL_SIZE
#define UNV_MSG_POOL_SIZE           GKI_BUF2_SIZE
#endif
#ifndef AVCT_CMD_POOL_ID
#define AVCT_CMD_POOL_ID            GKI_POOL_ID_1
#endif
#ifndef AVCT_META_CMD_POOL_ID
#define AVCT_META_CMD_POOL_ID       GKI_POOL_ID_2
#endif
#ifndef AVRC_CMD_POOL_ID
#define AVRC_CMD_POOL_ID            GKI_POOL_ID_1
#endif
#ifndef AVRC_CMD_POOL_SIZE
#define AVRC_CMD_POOL_SIZE          GKI_BUF1_SIZE
#endif
#ifndef AVRC_META_CMD_POOL_ID
#define AVRC_META_CMD_POOL_ID       GKI_POOL_ID_2
#endif
#ifndef AVRC_META_CMD_POOL_SIZE
#define AVRC_META_CMD_POOL_SIZE     GKI_BUF2_SIZE
#endif
#ifndef AVRC_BROWSE_POOL_SIZE
#define AVRC_BROWSE_POOL_SIZE     GKI_MAX_BUF_SIZE
#endif
#ifndef BTA_HL_LRG_DATA_POOL_SIZE
#define BTA_HL_LRG_DATA_POOL_SIZE      GKI_BUF7_SIZE
#endif
#ifndef BTA_HL_LRG_DATA_POOL_ID
#define BTA_HL_LRG_DATA_POOL_ID        GKI_POOL_ID_7
#endif
#ifndef GATT_DB_POOL_ID
#define GATT_DB_POOL_ID                 GKI_POOL_ID_8
#endif
#ifndef HCI_ACL_DATA_TO_UPPER
#define HCI_ACL_DATA_TO_UPPER(p)    {((BT_HDR *)p)->event = BT_EVT_TO_BTU_HCI_ACL; GKI_send_msg (BTU_TASK, BTU_HCI_RCV_MBOX, p);}
#endif
#ifndef HCI_SCO_DATA_TO_UPPER
#define HCI_SCO_DATA_TO_UPPER(p)    {((BT_HDR *)p)->event = BT_EVT_TO_BTU_HCI_SCO; GKI_send_msg (BTU_TASK, BTU_HCI_RCV_MBOX, p);}
#endif
#ifndef HCI_EVT_TO_UPPER
#define HCI_EVT_TO_UPPER(p)         {((BT_HDR *)p)->event = BT_EVT_TO_BTU_HCI_EVT; GKI_send_msg (BTU_TASK, BTU_HCI_RCV_MBOX, p);}
#endif
#ifndef HCISU_H4_INCLUDED
#define HCISU_H4_INCLUDED               TRUE
#endif
#ifndef HCI_BLE_ACL_DATA_TO_LOWER
#define HCI_BLE_ACL_DATA_TO_LOWER(p)    bte_main_hci_send((BT_HDR *)(p), (UINT16)(BT_EVT_TO_LM_HCI_ACL|LOCAL_BLE_CONTROLLER_ID));
#endif
#ifndef HCI_SCO_DATA_TO_LOWER
#define HCI_SCO_DATA_TO_LOWER(p)    bte_main_hci_send((BT_HDR *)(p), BT_EVT_TO_LM_HCI_SCO);
#endif
#ifndef HCI_CMD_TO_LOWER
#define HCI_CMD_TO_LOWER(p)         bte_hcisu_send((BT_HDR *)(p), BT_EVT_TO_LM_HCI_CMD);
#endif
#ifndef HCI_LM_DIAG_TO_LOWER
#define HCI_LM_DIAG_TO_LOWER(p)     bte_main_hci_send((BT_HDR *)(p), BT_EVT_TO_LM_DIAG);
#endif
#ifndef HCI_LP_ALLOW_BT_DEVICE_SLEEP
#define HCI_LP_ALLOW_BT_DEVICE_SLEEP()       bte_main_lpm_allow_bt_device_sleep()
#endif
#ifndef HCI_MAX_SIMUL_CMDS
#define HCI_MAX_SIMUL_CMDS          0
#endif
#ifndef BTU_CMD_CMPL_TOUT_DOUBLE_CHECK
#define BTU_CMD_CMPL_TOUT_DOUBLE_CHECK      FALSE
#endif
#ifndef QUICK_TIMER_TICKS_PER_SEC
#define QUICK_TIMER_TICKS_PER_SEC   10       
#endif
#ifndef BTM_AUTOMATIC_HCI_RESET
#define BTM_AUTOMATIC_HCI_RESET      FALSE
#endif
#ifndef BTM_DISCOVERY_INCLUDED
#define BTM_DISCOVERY_INCLUDED      TRUE
#endif
#ifndef BTM_INQUIRY_INCLUDED
#define BTM_INQUIRY_INCLUDED        TRUE
#endif
#ifndef BTM_NO_SSP_ON_INQUIRY
#define BTM_NO_SSP_ON_INQUIRY       FALSE
#endif
#ifndef BTM_PERIODIC_INQ_INCLUDED
#define BTM_PERIODIC_INQ_INCLUDED   TRUE
#endif
#ifndef BTM_AUTHORIZATION_INCLUDED
#define BTM_AUTHORIZATION_INCLUDED  TRUE
#endif
#ifndef BTM_SCO_INCLUDED
#define BTM_SCO_INCLUDED            TRUE       
#endif
#ifndef BTM_SCO_HCI_INCLUDED
#define BTM_SCO_HCI_INCLUDED            FALSE       
#endif
#ifndef BTM_WBS_INCLUDED
#define BTM_WBS_INCLUDED            FALSE       
#endif
#ifndef BTM_PCM2_INCLUDED
#define BTM_PCM2_INCLUDED           FALSE
#endif
#ifndef BTM_DISC_DURING_RS
#define BTM_DISC_DURING_RS TRUE
#endif
#ifndef BTM_SCO_DATA_SIZE_MAX
#define BTM_SCO_DATA_SIZE_MAX       240
#endif
#ifndef BTM_SCO_MAX_BUF_CAP
#define BTM_SCO_MAX_BUF_CAP     (BTM_SCO_INIT_XMIT_CREDIT * 4)
#endif
#ifndef BTM_ENABLE_AUTO_INQUIRY
#define BTM_ENABLE_AUTO_INQUIRY     FALSE
#endif
#ifndef BTM_INQ_GET_REMOTE_NAME
#define BTM_INQ_GET_REMOTE_NAME     FALSE
#endif
#ifndef BTM_DEFAULT_INQ_DUR
#define BTM_DEFAULT_INQ_DUR         5
#endif
#ifndef BTM_DEFAULT_INQ_MODE
#define BTM_DEFAULT_INQ_MODE        BTM_GENERAL_INQUIRY
#endif
#ifndef BTM_DEFAULT_INQ_MAX_DELAY
#define BTM_DEFAULT_INQ_MAX_DELAY   30
#endif
#ifndef BTM_DEFAULT_INQ_MIN_DELAY
#define BTM_DEFAULT_INQ_MIN_DELAY   20
#endif
#ifndef BTM_INQ_MAX_AGE
#define BTM_INQ_MAX_AGE             0
#endif
#ifndef BTM_INQ_AGE_BY_COUNT
#define BTM_INQ_AGE_BY_COUNT        0
#endif
#ifndef BTM_BYPASS_EVENT_FILTERING
#define BTM_BYPASS_EVENT_FILTERING  FALSE
#endif
#ifndef BTM_USE_INQ_RESULTS_FILTER
#define BTM_USE_INQ_RESULTS_FILTER  TRUE
#endif
#ifndef BTM_ALLOW_CONN_IF_NONDISCOVER
#define BTM_ALLOW_CONN_IF_NONDISCOVER   TRUE
#endif
#ifndef BTM_IS_CONNECTABLE
#define BTM_IS_CONNECTABLE          FALSE
#endif
#ifndef BTM_IS_DISCOVERABLE
#define BTM_IS_DISCOVERABLE         FALSE
#endif
#ifndef BTM_AUTO_DISCOVERY_PERIOD
#define BTM_AUTO_DISCOVERY_PERIOD   0
#endif
#ifndef BTM_DISCOVERY_DB_SIZE
#define BTM_DISCOVERY_DB_SIZE       4000
#endif
#ifndef BTU_STARTUP_DELAY
#define BTU_STARTUP_DELAY           0
#endif
#ifndef BTU_BTA_INCLUDED
#define BTU_BTA_INCLUDED            TRUE
#endif
#ifndef BTM_FIRST_RESET_DELAY
#define BTM_FIRST_RESET_DELAY       0
#endif
#ifndef BTM_AFTER_RESET_TIMEOUT
#define BTM_AFTER_RESET_TIMEOUT     0
#endif
#ifndef BTM_SEC_FORCE_RNR_FOR_DBOND
#define BTM_SEC_FORCE_RNR_FOR_DBOND  FALSE
#endif
#ifndef BTM_USE_DEF_LOCAL_NAME
#define BTM_USE_DEF_LOCAL_NAME      TRUE
#endif
#ifndef BTM_DEF_LOCAL_NAME
#define BTM_DEF_LOCAL_NAME      ""
#endif
#ifndef BTM_SEC_MAX_CALLBACKS
#define BTM_SEC_MAX_CALLBACKS       7
#endif
#ifndef BTM_ACL_BUF_SIZE
#define BTM_ACL_BUF_SIZE            0
#endif
#ifndef BTM_PM_DEBUG
#define BTM_PM_DEBUG                FALSE
#endif
#ifndef BTM_SCO_WAKE_PARKED_LINK
#define BTM_SCO_WAKE_PARKED_LINK    TRUE
#endif
#ifndef BTM_BUSY_LEVEL_CHANGE_INCLUDED
#define BTM_BUSY_LEVEL_CHANGE_INCLUDED  TRUE
#endif
#ifndef BTM_SEC_TIMEOUT_VALUE
#define BTM_SEC_TIMEOUT_VALUE           35
#endif
#ifndef BTM_MAX_VSE_CALLBACKS
#define BTM_MAX_VSE_CALLBACKS           3
#endif
#ifndef BTM_SYNC_INFO_NUM_STR
#define BTM_SYNC_INFO_NUM_STR           2
#endif
#ifndef BTM_SYNC_INFO_NUM_STR_BTC
#define BTM_SYNC_INFO_NUM_STR_BTC       2
#endif
#ifndef BTM_EIR_SERVER_INCLUDED
#define BTM_EIR_SERVER_INCLUDED         TRUE
#endif
#ifndef BTM_EIR_CLIENT_INCLUDED
#define BTM_EIR_CLIENT_INCLUDED         TRUE
#endif
#ifndef BTM_EIR_DEFAULT_FEC_REQUIRED
#define BTM_EIR_DEFAULT_FEC_REQUIRED    TRUE
#endif
#ifndef BTM_LOCAL_IO_CAPS
#define BTM_LOCAL_IO_CAPS               BTM_IO_CAP_IO
#endif
#ifndef BTM_DEFAULT_AUTH_REQ
#define BTM_DEFAULT_AUTH_REQ            BTM_AUTH_SP_NO
#endif
#ifndef BTM_DEFAULT_DD_AUTH_REQ
#define BTM_DEFAULT_DD_AUTH_REQ            BTM_AUTH_AP_YES
#endif
#ifndef BTM_OOB_INCLUDED
#define BTM_OOB_INCLUDED                TRUE
#endif
#ifndef BTM_SSR_INCLUDED
#define BTM_SSR_INCLUDED                TRUE
#endif
#ifndef BTM_BLE_CONFORMANCE_TESTING
#define BTM_BLE_CONFORMANCE_TESTING           FALSE
#endif
#ifndef L2CAP_FCR_INCLUDED
#define L2CAP_FCR_INCLUDED TRUE
#endif
#ifndef L2CAP_BONDING_TIMEOUT
#define L2CAP_BONDING_TIMEOUT       3
#endif
#ifndef L2CAP_MPS_OVER_BR_EDR
#define L2CAP_MPS_OVER_BR_EDR       1010
#endif
#ifndef L2CAP_HOST_FLOW_CTRL
#define L2CAP_HOST_FLOW_CTRL        FALSE
#endif
#ifndef L2CAP_FWD_CONG_THRESH
#define L2CAP_FWD_CONG_THRESH       120
#endif
#ifndef L2CAP_WAKE_PARKED_LINK
#define L2CAP_WAKE_PARKED_LINK      TRUE
#endif
#ifndef L2CAP_NON_FLUSHABLE_PB_INCLUDED
#define L2CAP_NON_FLUSHABLE_PB_INCLUDED     TRUE
#endif
#ifndef L2CAP_HIGH_PRI_MIN_XMIT_QUOTA
#define L2CAP_HIGH_PRI_MIN_XMIT_QUOTA       4
#endif
#ifndef L2CAP_HCI_FLOW_CONTROL_DEBUG
#define L2CAP_HCI_FLOW_CONTROL_DEBUG        TRUE
#endif
#ifndef L2CAP_NUM_XMIT_BUFFS
#define L2CAP_NUM_XMIT_BUFFS                HCI_ACL_BUF_MAX
#endif
#ifndef L2CAP_UCD_INCLUDED
#define L2CAP_UCD_INCLUDED                  FALSE
#endif
#ifndef L2CAP_UCD_MTU
#define L2CAP_UCD_MTU                       L2CAP_MTU_SIZE
#endif
#ifndef L2CAP_UCD_IDLE_TIMEOUT
#define L2CAP_UCD_IDLE_TIMEOUT              2
#endif
#ifndef L2CAP_UCD_CH_PRIORITY
#define L2CAP_UCD_CH_PRIORITY               L2CAP_CHNL_PRIORITY_MEDIUM
#endif
#ifndef L2CAP_MAX_UCD_CLIENTS
#define L2CAP_MAX_UCD_CLIENTS               5
#endif
#ifndef L2CAP_NUM_FIXED_CHNLS
#define L2CAP_NUM_FIXED_CHNLS               4
#endif
#ifndef L2CAP_FIRST_FIXED_CHNL
#define L2CAP_FIRST_FIXED_CHNL              3
#endif
#ifndef L2CAP_LAST_FIXED_CHNL
#define L2CAP_LAST_FIXED_CHNL           (L2CAP_FIRST_FIXED_CHNL + L2CAP_NUM_FIXED_CHNLS - 1)
#endif
#ifndef L2CAP_ROUND_ROBIN_CHANNEL_SERVICE
#define L2CAP_ROUND_ROBIN_CHANNEL_SERVICE   TRUE
#endif
#ifndef L2CAP_NUM_XMIT_BUFFS
#define L2CAP_NUM_XMIT_BUFFS                HCI_ACL_BUF_MAX
#endif
#ifndef L2CAP_NUM_FIXED_CHNLS
#define L2CAP_NUM_FIXED_CHNLS               1
#endif
#ifndef L2CAP_FIRST_FIXED_CHNL
#define L2CAP_FIRST_FIXED_CHNL              3
#endif
#ifndef L2CAP_LAST_FIXED_CHNL
#define L2CAP_LAST_FIXED_CHNL           (L2CAP_FIRST_FIXED_CHNL + L2CAP_NUM_FIXED_CHNLS - 1)
#endif
#ifndef L2CAP_ERTM_STATS
#define L2CAP_ERTM_STATS                    FALSE
#endif
#ifndef L2CAP_CORRUPT_ERTM_PKTS
#define L2CAP_CORRUPT_ERTM_PKTS             FALSE
#endif
#ifndef L2CAP_CONFORMANCE_TESTING
#define L2CAP_CONFORMANCE_TESTING           FALSE
#endif
#ifndef BLE_INCLUDED
#define BLE_INCLUDED            FALSE
#endif
#ifndef LOCAL_BLE_CONTROLLER_ID
#define LOCAL_BLE_CONTROLLER_ID         (1)
#endif
#ifndef ATT_INCLUDED
#define ATT_INCLUDED         FALSE
#endif
#ifndef ATT_DEBUG
#define ATT_DEBUG           FALSE
#endif
#ifndef GATT_SERVER_ENABLED
#define GATT_SERVER_ENABLED          FALSE
#endif
#ifndef GATT_CLIENT_ENABLED
#define GATT_CLIENT_ENABLED          FALSE
#endif
#ifndef GATT_MAX_SR_PROFILES
#define GATT_MAX_SR_PROFILES        32 
#endif
#ifndef GATT_MAX_APPS
#define GATT_MAX_APPS            10 
#endif
#ifndef GATT_MAX_CL_PROFILES
#define GATT_MAX_CL_PROFILES        4
#endif
#ifndef GATT_MAX_PHY_CHANNEL
#define GATT_MAX_PHY_CHANNEL        4
#endif
#ifndef GATT_CONFORMANCE_TESTING
#define GATT_CONFORMANCE_TESTING           FALSE
#endif
#ifndef GATT_MAX_BG_CONN_DEV
#define GATT_MAX_BG_CONN_DEV        32
#endif
#ifndef SMP_INCLUDED
#define SMP_INCLUDED         FALSE
#endif
#ifndef SMP_DEBUG
#define SMP_DEBUG            FALSE
#endif
#ifndef SMP_DEFAULT_AUTH_REQ
#define SMP_DEFAULT_AUTH_REQ    SMP_AUTH_NB_ENC_ONLY
#endif
#ifndef SMP_MAX_ENC_KEY_SIZE
#define SMP_MAX_ENC_KEY_SIZE    16
#endif
#ifndef SMP_MIN_ENC_KEY_SIZE
#define SMP_MIN_ENC_KEY_SIZE    7
#endif
#ifndef SMP_CONFORMANCE_TESTING
#define SMP_CONFORMANCE_TESTING           FALSE
#endif
#ifndef SDP_SERVER_ENABLED
#define SDP_SERVER_ENABLED          TRUE
#endif
#ifndef SDP_CLIENT_ENABLED
#define SDP_CLIENT_ENABLED          TRUE
#endif
#ifndef SDP_DI_INCLUDED
#define SDP_DI_INCLUDED             TRUE
#endif
#ifndef RFCOMM_INCLUDED
#define RFCOMM_INCLUDED             TRUE
#endif
#ifndef PORT_CREDIT_RX_MAX
#define PORT_CREDIT_RX_MAX          16
#endif
#ifndef PORT_CREDIT_RX_LOW
#define PORT_CREDIT_RX_LOW          8
#endif
#ifndef PORT_ENABLE_L2CAP_FCR_TEST
#define PORT_ENABLE_L2CAP_FCR_TEST  FALSE
#endif
#ifndef PORT_SCHEDULE_LOCK
#define PORT_SCHEDULE_LOCK          GKI_disable()
#endif
#ifndef PORT_SCHEDULE_UNLOCK
#define PORT_SCHEDULE_UNLOCK        GKI_enable()
#endif
#ifndef TCS_INCLUDED
#define TCS_INCLUDED                FALSE
#endif
#ifndef TCS_LEAN
#define TCS_LEAN                    FALSE
#endif
#ifndef TCS_BCST_SETUP_INCLUDED
#define TCS_BCST_SETUP_INCLUDED     TRUE
#endif
#ifndef TCS_SUPP_SVCS_INCLUDED
#define TCS_SUPP_SVCS_INCLUDED      TRUE
#endif
#ifndef TCS_WUG_MASTER_INCLUDED
#define TCS_WUG_MASTER_INCLUDED     TRUE
#endif
#ifndef TCS_WUG_MEMBER_INCLUDED
#define TCS_WUG_MEMBER_INCLUDED     TRUE
#endif
#ifndef TCS_MAX_WUG_MEMBERS
#define TCS_MAX_WUG_MEMBERS         7
#endif
#ifndef TCS_WUG_LISTEN_ACPT_ACK_INCLUDED
#define TCS_WUG_LISTEN_ACPT_ACK_INCLUDED TRUE
#endif
#ifndef TCS_MAX_NUM_SIMUL_CALLS
#define TCS_MAX_NUM_SIMUL_CALLS     3
#endif
#ifndef TCS_MAX_NUM_ACL_CONNS
#define TCS_MAX_NUM_ACL_CONNS       7
#endif
#ifndef TCS_MAX_CO_SPEC_LEN
#define TCS_MAX_CO_SPEC_LEN         40
#endif
#ifndef TCS_MAX_AUDIO_CTL_LEN
#define TCS_MAX_AUDIO_CTL_LEN       40
#endif
#ifndef TCS_AUDIO_USE_ESCO_EDR
#define TCS_AUDIO_USE_ESCO_EDR      FALSE
#endif
#ifndef OBX_INCLUDED
#define OBX_INCLUDED               FALSE
#endif
#ifndef OBX_CLIENT_INCLUDED
#define OBX_CLIENT_INCLUDED        TRUE
#endif
#ifndef OBX_SERVER_INCLUDED
#define OBX_SERVER_INCLUDED        TRUE
#endif
#ifndef OBX_MD5_INCLUDED
#define OBX_MD5_INCLUDED           TRUE
#endif
#ifndef OBX_MD5_TEST_INCLUDED
#define OBX_MD5_TEST_INCLUDED       FALSE
#endif
#ifndef OBX_14_INCLUDED
#define OBX_14_INCLUDED             FALSE
#endif
#ifndef OBX_SESS_TIMEOUT_VALUE
#define OBX_SESS_TIMEOUT_VALUE      600
#endif
#ifndef OBX_TIMEOUT_VALUE
#define OBX_TIMEOUT_VALUE           60
#endif
#ifndef OBX_DISC_TOUT_VALUE
#define OBX_DISC_TOUT_VALUE         5
#endif
#ifndef OBX_NUM_SERVERS
#define OBX_NUM_SERVERS             12
#endif
#ifndef OBX_MAX_SR_SESSION
#define OBX_MAX_SR_SESSION          4
#endif
#ifndef OBX_NUM_SR_SESSIONS
#define OBX_NUM_SR_SESSIONS         26
#endif
#ifndef OBX_MAX_SR_SESSION
#define OBX_MAX_SR_SESSION          4
#endif
#ifndef OBX_MAX_SUSPEND_SESSIONS
#define OBX_MAX_SUSPEND_SESSIONS    4
#endif
#ifndef OBX_NUM_CLIENTS
#define OBX_NUM_CLIENTS             8
#endif
#ifndef OBX_MAX_TARGET_LEN
#define OBX_MAX_TARGET_LEN          16
#endif
#ifndef OBX_MAX_REALM_LEN
#define OBX_MAX_REALM_LEN           30
#endif
#ifndef OBX_MAX_RX_QUEUE_COUNT
#define OBX_MAX_RX_QUEUE_COUNT      3
#endif
#ifndef OBX_USER_RX_POOL_ID
#define OBX_USER_RX_POOL_ID     OBX_LRG_DATA_POOL_ID
#endif
#ifndef OBX_USER_TX_POOL_ID
#define OBX_USER_TX_POOL_ID     OBX_LRG_DATA_POOL_ID
#endif
#ifndef OBX_FCR_RX_POOL_ID
#define OBX_FCR_RX_POOL_ID      HCI_ACL_POOL_ID
#endif
#ifndef OBX_FCR_TX_POOL_ID
#define OBX_FCR_TX_POOL_ID      HCI_ACL_POOL_ID
#endif
#ifndef OBX_FCR_OPT_TX_WINDOW_SIZE_BR_EDR
#define OBX_FCR_OPT_TX_WINDOW_SIZE_BR_EDR       20
#endif
#ifndef OBX_FCR_OPT_MAX_TX_B4_DISCNT
#define OBX_FCR_OPT_MAX_TX_B4_DISCNT    20
#endif
#ifndef OBX_FCR_OPT_RETX_TOUT
#define OBX_FCR_OPT_RETX_TOUT           2000
#endif
#ifndef OBX_FCR_OPT_MONITOR_TOUT
#define OBX_FCR_OPT_MONITOR_TOUT        12000
#endif
#ifndef BNEP_INCLUDED
#define BNEP_INCLUDED               TRUE
#endif
#ifndef BNEP_SUPPORTS_PROT_FILTERS
#define BNEP_SUPPORTS_PROT_FILTERS          TRUE
#endif
#ifndef BNEP_SUPPORTS_MULTI_FILTERS
#define BNEP_SUPPORTS_MULTI_FILTERS         TRUE
#endif
#ifndef BNEP_SUPPORTS_STATUS_API
#define BNEP_SUPPORTS_STATUS_API            TRUE
#endif
#ifndef BNEP_SUPPORTS_DEBUG_DUMP
#define BNEP_SUPPORTS_DEBUG_DUMP            TRUE
#endif
#ifndef BNEP_SUPPORTS_ALL_UUID_LENGTHS
#define BNEP_SUPPORTS_ALL_UUID_LENGTHS      TRUE    
#endif
#ifndef BNEP_DO_AUTH_FOR_ROLE_SWITCH
#define BNEP_DO_AUTH_FOR_ROLE_SWITCH        TRUE
#endif
#ifndef BNEP_MAX_PROT_FILTERS
#define BNEP_MAX_PROT_FILTERS       5
#endif
#ifndef BNEP_MAX_MULTI_FILTERS
#define BNEP_MAX_MULTI_FILTERS      5
#endif
#ifndef BNEP_MIN_MTU_SIZE
#define BNEP_MIN_MTU_SIZE           L2CAP_MTU_SIZE
#endif
#ifndef BNEP_MTU_SIZE
#define BNEP_MTU_SIZE               BNEP_MIN_MTU_SIZE
#endif
#ifndef BNEP_MAX_USER_DATA_SIZE
#define BNEP_MAX_USER_DATA_SIZE     1500
#endif
#ifndef BNEP_MAX_XMITQ_DEPTH
#define BNEP_MAX_XMITQ_DEPTH        20
#endif
#ifndef BNEP_MAX_CONNECTIONS
#define BNEP_MAX_CONNECTIONS        7
#endif
#ifndef AVDT_INCLUDED
#define AVDT_INCLUDED               TRUE
#endif
#ifndef AVDT_REPORTING
#define AVDT_REPORTING              TRUE
#endif
#ifndef AVDT_MULTIPLEXING
#define AVDT_MULTIPLEXING           TRUE
#endif
#ifndef AVDT_NUM_LINKS
#define AVDT_NUM_LINKS              2
#endif
#ifndef AVDT_NUM_SEPS
#define AVDT_NUM_SEPS               3
#endif
#ifndef AVDT_NUM_TC_TBL
#define AVDT_NUM_TC_TBL             6
#endif
#ifndef AVDT_CODEC_SIZE
#define AVDT_CODEC_SIZE             10
#endif
#ifndef AVDT_PROTECT_SIZE
#define AVDT_PROTECT_SIZE           90
#endif
#ifndef AVDT_MAX_FRAG_COUNT
#define AVDT_MAX_FRAG_COUNT         15
#endif
#ifndef PAN_INCLUDED
#define PAN_INCLUDED                     TRUE
#endif
#ifndef PAN_SUPPORTS_ROLE_PANU
#define PAN_SUPPORTS_ROLE_PANU              TRUE
#endif
#ifndef PAN_SUPPORTS_ROLE_GN
#define PAN_SUPPORTS_ROLE_GN                TRUE
#endif
#ifndef PAN_SUPPORTS_ROLE_NAP
#define PAN_SUPPORTS_ROLE_NAP               TRUE
#endif
#ifndef PAN_SUPPORTS_DEBUG_DUMP
#define PAN_SUPPORTS_DEBUG_DUMP             TRUE
#endif
#ifndef MAX_PAN_CONNS
#define MAX_PAN_CONNS                    7
#endif
#ifndef PAN_NAP_DEFAULT_SERVICE_NAME
#define PAN_NAP_DEFAULT_SERVICE_NAME    "Network Access Point Service"
#endif
#ifndef PAN_GN_DEFAULT_SERVICE_NAME
#define PAN_GN_DEFAULT_SERVICE_NAME     "Group Network Service"
#endif
#ifndef PAN_PANU_DEFAULT_SERVICE_NAME
#define PAN_PANU_DEFAULT_SERVICE_NAME   "PAN User Service"
#endif
#ifndef PAN_NAP_DEFAULT_DESCRIPTION
#define PAN_NAP_DEFAULT_DESCRIPTION     "NAP"
#endif
#ifndef PAN_GN_DEFAULT_DESCRIPTION
#define PAN_GN_DEFAULT_DESCRIPTION      "GN"
#endif
#ifndef PAN_PANU_DEFAULT_DESCRIPTION
#define PAN_PANU_DEFAULT_DESCRIPTION    "PANU"
#endif
#ifndef PAN_PANU_SECURITY_LEVEL
#define PAN_PANU_SECURITY_LEVEL          0
#endif
#ifndef PAN_GN_SECURITY_LEVEL
#define PAN_GN_SECURITY_LEVEL            0
#endif
#ifndef PAN_NAP_SECURITY_LEVEL
#define PAN_NAP_SECURITY_LEVEL           0
#endif
#ifndef GAP_INCLUDED
#define GAP_INCLUDED                FALSE
#endif
#ifndef GAP_CONN_INCLUDED
#define GAP_CONN_INCLUDED           TRUE
#endif
#ifndef GAP_CONN_POST_EVT_INCLUDED
#define GAP_CONN_POST_EVT_INCLUDED  FALSE
#endif
#ifndef CTP_INCLUDED
#define CTP_INCLUDED                FALSE
#endif
#ifndef CTP_GW_INCLUDED
#define CTP_GW_INCLUDED             TRUE
#endif
#ifndef CTP_MAX_NUM_TLS
#define CTP_MAX_NUM_TLS             7
#endif
#ifndef CTP_USE_SNIFF_ON_SCO
#define CTP_USE_SNIFF_ON_SCO        FALSE
#endif
#ifndef CTP_TL_IDLE_TIMEOUT
#define CTP_TL_IDLE_TIMEOUT         90
#endif
#ifndef CTP_TL_INCLUDED
#define CTP_TL_INCLUDED             TRUE
#endif
#ifndef CTP_DISCOVERY_INCLUDED
#define CTP_DISCOVERY_INCLUDED      TRUE
#endif
#ifndef CTP_TL_WAIT_DISC
#define CTP_TL_WAIT_DISC            TRUE
#endif
#ifndef CTP_INQ_DB_SIZE
#define CTP_INQ_DB_SIZE             CTP_DISC_REC_SIZE
#endif
#ifndef CTP_DISC_REC_SIZE
#define CTP_DISC_REC_SIZE           60
#endif
#ifndef CTP_GUARD_LINK_LOST
#define CTP_GUARD_LINK_LOST         1
#endif
#ifndef CTP_DEFAULT_LINK_POLICY
#define CTP_DEFAULT_LINK_POLICY     0x000F
#endif
#ifndef CTP_DEF_LOWPWR_MIN_PERIOD
#define CTP_DEF_LOWPWR_MIN_PERIOD   0x100
#endif
#ifndef CTP_DEF_LOWPWR_MAX_PERIOD
#define CTP_DEF_LOWPWR_MAX_PERIOD   0x1E0
#endif
#ifndef CTP_DEF_LOWPWR_ATTEMPT
#define CTP_DEF_LOWPWR_ATTEMPT      0x200
#endif
#ifndef CTP_DEF_LOWPWR_TIMEOUT
#define CTP_DEF_LOWPWR_TIMEOUT      0x200
#endif
#ifndef CTP_PARK_INCLUDED
#define CTP_PARK_INCLUDED           TRUE
#endif
#ifndef CTP_SNIFF_INCLUDED
#define CTP_SNIFF_INCLUDED          TRUE
#endif
#ifndef CTP_DATA_EXCHG_FEATURE
#define CTP_DATA_EXCHG_FEATURE      FALSE
#endif
#ifndef CTP_GW_INTERCOM_FEATURE
#define CTP_GW_INTERCOM_FEATURE     FALSE
#endif
#ifndef CTP_MTU_SIZE
#define CTP_MTU_SIZE                200
#endif
#ifndef CTP_DATA_EXCHG_PSM
#define CTP_DATA_EXCHG_PSM          13
#endif
#ifndef CTP_FLUSH_TO
#define CTP_FLUSH_TO                0xFFFF
#endif
#ifndef CTP_DEFAULT_SERVICE_NAME
#define CTP_DEFAULT_SERVICE_NAME    "Cordless Telephony"
#endif
#ifndef CTP_SECURITY_LEVEL
#define CTP_SECURITY_LEVEL          (BTM_SEC_IN_AUTHORIZE | BTM_SEC_IN_AUTHENTICATE | BTM_SEC_IN_ENCRYPT)
#endif
#ifndef CTP_MAX_LINES
#define CTP_MAX_LINES               1
#endif
#ifndef CTP_TEST_FULL_TCS
#define CTP_TEST_FULL_TCS           TRUE
#endif
#ifndef CTP_DEFAULT_INQUIRY_MODE
#define CTP_DEFAULT_INQUIRY_MODE    BTM_GENERAL_INQUIRY
#endif
#ifndef CTP_DEFAULT_INQ_DURATION
#define CTP_DEFAULT_INQ_DURATION    4
#endif
#ifndef CTP_DEFAULT_INQ_MAX_RESP
#define CTP_DEFAULT_INQ_MAX_RESP    3
#endif
#ifndef CTP_TL_CONN_TIMEOUT
#define CTP_TL_CONN_TIMEOUT         5
#endif
#ifndef CTP_RECONNECT_DELAY
#define CTP_RECONNECT_DELAY         5
#endif
#ifndef CTP_RETRY_ON_CONN_ERR
#define CTP_RETRY_ON_CONN_ERR       5
#endif
#ifndef ICP_INCLUDED
#define ICP_INCLUDED                FALSE
#endif
#ifndef ICP_MTU_SIZE
#define ICP_MTU_SIZE                100
#endif
#ifndef ICP_SECURITY_LEVEL
#define ICP_SECURITY_LEVEL          BTM_SEC_NONE
#endif
#ifndef ICP_DEFAULT_SERVICE_NAME
#define ICP_DEFAULT_SERVICE_NAME    "Intercom"
#endif
#ifndef ICP_FLUSH_TO
#define ICP_FLUSH_TO                0xFFFF
#endif
#ifndef SPP_INCLUDED
#define SPP_INCLUDED                FALSE
#endif
#ifndef SPP_DEFAULT_MTU
#define SPP_DEFAULT_MTU             127
#endif
#ifndef SPP_RETRY_CONN_INTERVAL
#define SPP_RETRY_CONN_INTERVAL     1
#endif
#ifndef SPP_DISCOVERABLE_MODE
#define SPP_DISCOVERABLE_MODE       BTM_GENERAL_DISCOVERABLE
#endif
#ifndef SPP_DEF_INQ_MAX_RESP
#define SPP_DEF_INQ_MAX_RESP        10
#endif
#ifndef SPP_DISC_REC_SIZE
#define SPP_DISC_REC_SIZE           60
#endif
#ifndef SPP_MAX_RECS_PER_DEVICE
#define SPP_MAX_RECS_PER_DEVICE     (SPP_DB_SIZE / SPP_DISC_REC_SIZE)
#endif
#ifndef SPP_DEF_INQ_DURATION
#define SPP_DEF_INQ_DURATION        9
#endif
#ifndef SDP_FOR_JV_INCLUDED
#define SDP_FOR_JV_INCLUDED         FALSE
#endif
#ifndef SDP_DEBUG
#define SDP_DEBUG                   TRUE
#endif
#ifndef HSP2_INCLUDED
#define HSP2_INCLUDED               FALSE
#endif
#ifndef HSP2_INQUIRY_INCLUDED
#define HSP2_INQUIRY_INCLUDED       TRUE
#endif
#ifndef HSP2_AG_INCLUDED
#define HSP2_AG_INCLUDED            TRUE
#endif
#ifndef HSP2_HS_INCLUDED
#define HSP2_HS_INCLUDED            TRUE
#endif
#ifndef HSP2_IB_RING_INCLUDED
#define HSP2_IB_RING_INCLUDED       TRUE
#endif
#ifndef HSP2_AG_REPEAT_RING
#define HSP2_AG_REPEAT_RING         TRUE
#endif
#ifndef HSP2_APP_CLOSES_ON_CKPD
#define HSP2_APP_CLOSES_ON_CKPD     FALSE
#endif
#ifndef HSP2_PARK_INCLUDED
#define HSP2_PARK_INCLUDED          TRUE
#endif
#ifndef HSP2_FSM_DEBUG
#define HSP2_FSM_DEBUG              TRUE
#endif
#ifndef HSP2_INQ_SCAN_WINDOW
#define HSP2_INQ_SCAN_WINDOW        0
#endif
#ifndef HSP2_INQ_SCAN_INTERVAL
#define HSP2_INQ_SCAN_INTERVAL      0
#endif
#ifndef HSP2_PAGE_SCAN_INTERVAL
#define HSP2_PAGE_SCAN_INTERVAL     0
#endif
#ifndef HSP2_PAGE_SCAN_WINDOW
#define HSP2_PAGE_SCAN_WINDOW       0
#endif
#ifndef HSP2_BEACON_MIN_PERIOD
#define HSP2_BEACON_MIN_PERIOD      450
#endif
#ifndef HSP2_BEACON_MAX_PERIOD
#define HSP2_BEACON_MAX_PERIOD      500
#endif
#ifndef HSP2_INQ_DURATION
#define HSP2_INQ_DURATION           4
#endif
#ifndef HSP2_INQ_MAX_NUM_RESPS
#define HSP2_INQ_MAX_NUM_RESPS      3
#endif
#ifndef HSP2_MAX_INQ_RETRY
#define HSP2_MAX_INQ_RETRY          6
#endif
#ifndef HSP2_MAX_CONN_RETRY
#define HSP2_MAX_CONN_RETRY         3
#endif
#ifndef HSP2_NO_RETRY_ON_AUTH_FAIL
#define HSP2_NO_RETRY_ON_AUTH_FAIL  TRUE
#endif
#ifndef HSP2_MAX_NAME_LEN
#define HSP2_MAX_NAME_LEN           32
#endif
#ifndef HSP2_MIN_GAIN
#define HSP2_MIN_GAIN               0
#endif
#ifndef HSP2_MAX_GAIN
#define HSP2_MAX_GAIN               15
#endif
#ifndef HSP2_KEYPRESS_DEFAULT
#define HSP2_KEYPRESS_DEFAULT       200
#endif
#ifndef HSP2_MAX_RFC_READ_LEN
#define HSP2_MAX_RFC_READ_LEN       128
#endif
#ifndef HSP2_AT_TO_INTERVAL
#define HSP2_AT_TO_INTERVAL         30
#endif
#ifndef HSP2_REPEAT_RING_TO
#define HSP2_REPEAT_RING_TO         4
#endif
#ifndef HSP2_AT_RSP_TO
#define HSP2_AT_RSP_TO              20
#endif
#ifndef HSP2_SCO_PKT_TYPES
#define HSP2_SCO_PKT_TYPES          ((UINT16)0x0000)
#endif
#ifndef HSP2_DEFAULT_VOICE_SETTINGS
#define HSP2_DEFAULT_VOICE_SETTINGS (HCI_INP_CODING_LINEAR | HCI_INP_DATA_FMT_2S_COMPLEMENT | HCI_INP_SAMPLE_SIZE_16BIT | HCI_AIR_CODING_FORMAT_CVSD)
#endif
#ifndef HSP2_MAX_AT_CMD_LENGTH
#define HSP2_MAX_AT_CMD_LENGTH       16
#endif
#ifndef HSP2_SDP_DB_SIZE
#define HSP2_SDP_DB_SIZE             300
#endif
#ifndef HFP_INCLUDED
#define HFP_INCLUDED                FALSE
#endif
#ifndef HFP_AG_INCLUDED
#define HFP_AG_INCLUDED             TRUE
#endif
#ifndef HFP_HF_INCLUDED
#define HFP_HF_INCLUDED             TRUE
#endif
#ifndef AT_INTERFACE
#define AT_INTERFACE            FALSE
#endif
#ifndef HFP_SCO_MGMT_INCLUDED
#define HFP_SCO_MGMT_INCLUDED             TRUE
#endif
#ifndef CCAP_COMPLIANCE
#define CCAP_COMPLIANCE             TRUE
#endif
#ifndef HFP_MAX_CLIP_INFO
#define HFP_MAX_CLIP_INFO             45
#endif
#ifndef HFP_RPT_PEER_INFO_INCLUDED
#define HFP_RPT_PEER_INFO_INCLUDED  TRUE  
#endif
#ifndef HID_DEV_INCLUDED
#define HID_DEV_INCLUDED             FALSE
#endif
#ifndef HID_DEV_PM_INCLUDED
#define HID_DEV_PM_INCLUDED         TRUE
#endif
#ifndef HID_DEV_VIRTUAL_CABLE
#define HID_DEV_VIRTUAL_CABLE       TRUE
#endif
#ifndef HID_DEV_RECONN_INITIATE
#define HID_DEV_RECONN_INITIATE     TRUE
#endif
#ifndef HID_DEV_NORMALLY_CONN
#define HID_DEV_NORMALLY_CONN       FALSE
#endif
#ifndef HID_DEV_BATTERY_POW
#define HID_DEV_BATTERY_POW         TRUE
#endif
#ifndef HID_DEV_REMOTE_WAKE
#define HID_DEV_REMOTE_WAKE         TRUE
#endif
#ifndef HID_DEV_SDP_DISABLE
#define HID_DEV_SDP_DISABLE         TRUE
#endif
#ifndef HID_DEV_MTU_SIZE
#define HID_DEV_MTU_SIZE                 64
#endif
#ifndef HID_DEV_FLUSH_TO
#define HID_DEV_FLUSH_TO                 0xffff
#endif
#ifndef HID_DEV_PAGE_SCAN_WIN
#define HID_DEV_PAGE_SCAN_WIN       (0)
#endif
#ifndef HID_DEV_PAGE_SCAN_INT
#define HID_DEV_PAGE_SCAN_INT       (0)
#endif
#ifndef HID_DEV_MAX_CONN_RETRY
#define HID_DEV_MAX_CONN_RETRY      (15)
#endif
#ifndef HID_DEV_REPAGE_WIN
#define HID_DEV_REPAGE_WIN          (1)
#endif
#ifndef HID_DEV_SVC_NAME
#define HID_DEV_SVC_NAME            "HID"
#endif
#ifndef HID_DEV_SVC_DESCR
#define HID_DEV_SVC_DESCR           "3-button mouse and keyboard"
#endif
#ifndef HID_DEV_PROVIDER_NAME
#define HID_DEV_PROVIDER_NAME       "Widcomm"
#endif
#ifndef HID_DEV_REL_NUM
#define HID_DEV_REL_NUM             0x0100
#endif
#ifndef HID_DEV_PARSER_VER
#define HID_DEV_PARSER_VER          0x0111
#endif
#ifndef HID_DEV_SUBCLASS
#define HID_DEV_SUBCLASS            COD_MINOR_POINTING
#endif
#ifndef HID_DEV_COUNTRY_CODE
#define HID_DEV_COUNTRY_CODE        0x33
#endif
#ifndef HID_DEV_SUP_TOUT
#define HID_DEV_SUP_TOUT            0x8000
#endif
#ifndef HID_DEV_NUM_LANGS
#define HID_DEV_NUM_LANGS           1
#endif
#ifndef HID_DEV_INACT_TIMEOUT
#define HID_DEV_INACT_TIMEOUT       60
#endif
#ifndef HID_DEV_BUSY_MODE_PARAMS
#define HID_DEV_BUSY_MODE_PARAMS    { 320, 160, 10, 20, HCI_MODE_ACTIVE }
#endif
#ifndef HID_DEV_IDLE_MODE_PARAMS
#define HID_DEV_IDLE_MODE_PARAMS    { 320, 160, 10, 20, HCI_MODE_SNIFF }
#endif
#ifndef HID_DEV_SUSP_MODE_PARAMS
#define HID_DEV_SUSP_MODE_PARAMS    { 640, 320,  0,    0, HCI_MODE_PARK }
#endif
#ifndef HID_DEV_MAX_DESCRIPTOR_SIZE
#define HID_DEV_MAX_DESCRIPTOR_SIZE      128     
#endif
#ifndef HID_DEV_LANGUAGELIST
#define HID_DEV_LANGUAGELIST             {0x35, 0x06, 0x09, 0x04, 0x09, 0x09, 0x01, 0x00}
#endif
#ifndef HID_DEV_LINK_SUPERVISION_TO
#define HID_DEV_LINK_SUPERVISION_TO      0x8000
#endif
#ifndef  HID_HOST_INCLUDED
#define HID_HOST_INCLUDED           TRUE
#endif
#ifndef DUN_INCLUDED
#define DUN_INCLUDED                FALSE
#endif
#ifndef GOEP_INCLUDED
#define GOEP_INCLUDED               FALSE
#endif
#ifndef GOEP_FS_INCLUDED
#define GOEP_FS_INCLUDED        FALSE
#endif
#ifndef GOEP_MAX_AUTH_KEY_SIZE
#define GOEP_MAX_AUTH_KEY_SIZE      16
#endif
#ifndef GOEP_MAX_AUTH_REALM_SIZE
#define GOEP_MAX_AUTH_REALM_SIZE    16
#endif
#ifndef GOEP_REALM_CHARSET
#define GOEP_REALM_CHARSET          0       
#endif
#ifndef GOEP_MAX_PATH_SIZE
#define GOEP_MAX_PATH_SIZE          255
#endif
#ifndef GOEP_SERVER_USERID_REQUIRED
#define GOEP_SERVER_USERID_REQUIRED FALSE
#endif
#ifndef GOEP_MAX_FILE_SIZE
#define GOEP_MAX_FILE_SIZE          128
#endif
#ifndef GOEP_PATH_SEPARATOR
#define GOEP_PATH_SEPARATOR         ((char) 0x5c)   
#endif
#ifndef OPP_INCLUDED
#define OPP_INCLUDED                FALSE
#endif
#ifndef OPP_CLIENT_INCLUDED
#define OPP_CLIENT_INCLUDED         FALSE
#endif
#ifndef OPP_SERVER_INCLUDED
#define OPP_SERVER_INCLUDED         FALSE
#endif
#ifndef OPP_FORMAT_INCLUDED
#define OPP_FORMAT_INCLUDED         FALSE
#endif
#ifndef OPP_MAX_SRVR_SESS
#define OPP_MAX_SRVR_SESS           3
#endif
#ifndef FTP_INCLUDED
#define FTP_INCLUDED                FALSE
#endif
#ifndef FTP_CLIENT_INCLUDED
#define FTP_CLIENT_INCLUDED         TRUE
#endif
#ifndef FTP_SERVER_INCLUDED
#define FTP_SERVER_INCLUDED         TRUE
#endif
#ifndef XML_STACK_SIZE
#define XML_STACK_SIZE             7
#endif
#ifndef BPP_DEBUG
#define BPP_DEBUG            FALSE
#endif
#ifndef BPP_INCLUDED
#define BPP_INCLUDED                FALSE
#endif
#ifndef BPP_SND_INCLUDED
#define BPP_SND_INCLUDED            FALSE
#endif
#ifndef BPP_PR_MAX_CON
#define BPP_PR_MAX_CON         3
#endif
#ifndef BPP_MEDIA_SIZE_LEN
#define BPP_MEDIA_SIZE_LEN          33
#endif
#ifndef BPP_TRACE_XML
#define BPP_TRACE_XML               TRUE
#endif
#ifndef BPP_SOAP_KEEP_SIZE
#define BPP_SOAP_KEEP_SIZE          200
#endif
#ifndef BIP_INCLUDED
#define BIP_INCLUDED                FALSE
#endif
#ifndef BIP_INITR_INCLUDED
#define BIP_INITR_INCLUDED          FALSE
#endif
#ifndef BIP_RSPDR_INCLUDED
#define BIP_RSPDR_INCLUDED          FALSE
#endif
#ifndef BIP_PUSH_INCLUDED
#define BIP_PUSH_INCLUDED           TRUE
#endif
#ifndef BIP_PULL_INCLUDED
#define BIP_PULL_INCLUDED           TRUE
#endif
#ifndef BIP_PRINTING_INCLUDED
#define BIP_PRINTING_INCLUDED       TRUE
#endif
#ifndef BIP_ARCHIVE_INCLUDED
#define BIP_ARCHIVE_INCLUDED        TRUE
#endif
#ifndef BIP_CAMERA_INCLUDED
#define BIP_CAMERA_INCLUDED         TRUE
#endif
#ifndef BIP_DISPLAY_INCLUDED
#define BIP_DISPLAY_INCLUDED        TRUE
#endif
#ifndef BIP_SANITY_CHECKS
#define BIP_SANITY_CHECKS           TRUE
#endif
#ifndef BIP_TRACE_XML
#define BIP_TRACE_XML               TRUE
#endif
#ifndef BIP_XML_CARRY_OVER_LEN
#define BIP_XML_CARRY_OVER_LEN      100
#endif
#ifndef BIP_IMG_ENCODE_SIZE
#define BIP_IMG_ENCODE_SIZE         9
#endif
#ifndef BIP_TYPE_SIZE
#define BIP_TYPE_SIZE               20
#endif
#ifndef BIP_CHARSET_SIZE
#define BIP_CHARSET_SIZE            10
#endif
#ifndef BIP_FNAME_SIZE
#define BIP_FNAME_SIZE              20
#endif
#ifndef BIP_SNAME_SIZE
#define BIP_SNAME_SIZE              60
#endif
#ifndef BIP_TEMP_NAME_SIZE
#define BIP_TEMP_NAME_SIZE          200
#endif
#ifndef BIP_IMG_NAME_SIZE
#define BIP_IMG_NAME_SIZE           200
#endif
#ifndef BIP_ATT_NAME_SIZE
#define BIP_ATT_NAME_SIZE           200
#endif
#ifndef BIP_OBJ_NAME_SIZE
#define BIP_OBJ_NAME_SIZE           200
#endif
#ifndef HCRP_INCLUDED
#define HCRP_INCLUDED               FALSE
#endif
#ifndef HCRP_SERVER_INCLUDED
#define HCRP_SERVER_INCLUDED       FALSE
#endif
#ifndef HCRP_CLIENT_INCLUDED
#define HCRP_CLIENT_INCLUDED        FALSE
#endif
#ifndef HCRP_NOTIFICATION_INCLUDED
#define HCRP_NOTIFICATION_INCLUDED  TRUE
#endif
#ifndef HCRP_VENDOR_SPEC_INCLUDED
#define HCRP_VENDOR_SPEC_INCLUDED   TRUE
#endif
#ifndef HCRP_FSM_DEBUG
#define HCRP_FSM_DEBUG              FALSE
#endif
#ifndef HCRP_PROTO_DEBUG
#define HCRP_PROTO_DEBUG            FALSE
#endif
#ifndef HCRP_MAX_SERVICE_NAME_LEN
#define HCRP_MAX_SERVICE_NAME_LEN   32
#endif
#ifndef HCRP_MAX_DEVICE_NAME_LEN
#define HCRP_MAX_DEVICE_NAME_LEN    32
#endif
#ifndef HCRP_MAX_DEVICE_LOC_LEN
#define HCRP_MAX_DEVICE_LOC_LEN     32
#endif
#ifndef HCRP_MAX_FRIENDLY_NAME_LEN
#define HCRP_MAX_FRIENDLY_NAME_LEN  32
#endif
#ifndef HCRP_MAX_SDP_1284_ID_LEN
#define HCRP_MAX_SDP_1284_ID_LEN    128
#endif
#ifndef HCRP_MAX_VEND_SPEC_LEN
#define HCRP_MAX_VEND_SPEC_LEN      4
#endif
#ifndef HCRP_OPEN_CHAN_TOUT
#define HCRP_OPEN_CHAN_TOUT         5
#endif
#ifndef HCRP_CLOSE_CHAN_TOUT
#define HCRP_CLOSE_CHAN_TOUT        3
#endif
#ifndef HCRP_APPL_RSP_TOUT
#define HCRP_APPL_RSP_TOUT          5
#endif
#ifndef HCRP_CMD_RSP_TOUT
#define HCRP_CMD_RSP_TOUT           7
#endif
#ifndef HCRP_CREDIT_REQ_UPDATES
#define HCRP_CREDIT_REQ_UPDATES     1
#endif
#ifndef HCRP_MAX_SEARCH_RESULTS
#define HCRP_MAX_SEARCH_RESULTS     1
#endif
#ifndef HCRP_MAX_NOTIF_DISC_BUF
#define HCRP_MAX_NOTIF_DISC_BUF     300
#endif
#ifndef HCRP_MAX_NOTIF_CLIENTS
#define HCRP_MAX_NOTIF_CLIENTS      3
#endif
#ifndef HCRP_NOTIF_NUM_RETRIES
#define HCRP_NOTIF_NUM_RETRIES      4
#endif
#ifndef HCRPM_MAX_CLIENTS
#define HCRPM_MAX_CLIENTS           3
#endif
#ifndef PAN_INCLUDED
#define PAN_INCLUDED                FALSE
#endif
#ifndef SAP_SERVER_INCLUDED
#define SAP_SERVER_INCLUDED         FALSE
#endif
#ifndef A2D_INCLUDED
#define A2D_INCLUDED            TRUE
#endif
#ifndef A2D_SBC_INCLUDED
#define A2D_SBC_INCLUDED        A2D_INCLUDED
#endif
#ifndef A2D_M12_INCLUDED
#define A2D_M12_INCLUDED        A2D_INCLUDED
#endif
#ifndef A2D_M24_INCLUDED
#define A2D_M24_INCLUDED        A2D_INCLUDED
#endif
#ifndef AVCT_INCLUDED
#define AVCT_INCLUDED               TRUE
#endif
#ifndef AVCT_NUM_LINKS
#define AVCT_NUM_LINKS              2
#endif
#ifndef AVCT_NUM_CONN
#define AVCT_NUM_CONN               3
#endif
#ifndef AVCT_BR_USER_RX_POOL_ID
#define AVCT_BR_USER_RX_POOL_ID     HCI_ACL_POOL_ID
#endif
#ifndef AVCT_BR_USER_TX_POOL_ID
#define AVCT_BR_USER_TX_POOL_ID     HCI_ACL_POOL_ID
#endif
#ifndef AVCT_BR_FCR_RX_POOL_ID
#define AVCT_BR_FCR_RX_POOL_ID      HCI_ACL_POOL_ID
#endif
#ifndef AVCT_BR_FCR_TX_POOL_ID
#define AVCT_BR_FCR_TX_POOL_ID      HCI_ACL_POOL_ID
#endif
#ifndef AVCT_BR_FCR_OPT_TX_WINDOW_SIZE
#define AVCT_BR_FCR_OPT_TX_WINDOW_SIZE      10
#endif
#ifndef AVCT_BR_FCR_OPT_MAX_TX_B4_DISCNT
#define AVCT_BR_FCR_OPT_MAX_TX_B4_DISCNT    20
#endif
#ifndef AVCT_BR_FCR_OPT_RETX_TOUT
#define AVCT_BR_FCR_OPT_RETX_TOUT           2000
#endif
#ifndef AVCT_BR_FCR_OPT_MONITOR_TOUT
#define AVCT_BR_FCR_OPT_MONITOR_TOUT        12000
#endif
#ifndef AVRC_INCLUDED
#define AVRC_INCLUDED               TRUE
#endif
#ifndef MCA_INCLUDED
#define MCA_INCLUDED                FALSE
#endif
#ifndef MCA_SYNC_INCLUDED
#define MCA_SYNC_INCLUDED           FALSE
#endif
#ifndef MCA_CTRL_MTU
#define MCA_CTRL_MTU    60
#endif
#ifndef MCA_NUM_REGS
#define MCA_NUM_REGS    3
#endif
#ifndef MCA_NUM_LINKS
#define MCA_NUM_LINKS   3
#endif
#ifndef MCA_NUM_DEPS
#define MCA_NUM_DEPS    3
#endif
#ifndef MCA_NUM_MDLS
#define MCA_NUM_MDLS    4
#endif
#ifndef MCA_USER_RX_POOL_ID
#define MCA_USER_RX_POOL_ID     HCI_ACL_POOL_ID
#endif
#ifndef MCA_USER_TX_POOL_ID
#define MCA_USER_TX_POOL_ID     HCI_ACL_POOL_ID
#endif
#ifndef MCA_FCR_RX_POOL_ID
#define MCA_FCR_RX_POOL_ID      HCI_ACL_POOL_ID
#endif
#ifndef MCA_FCR_TX_POOL_ID
#define MCA_FCR_TX_POOL_ID      HCI_ACL_POOL_ID
#endif
#ifndef MCA_FCR_OPT_TX_WINDOW_SIZE
#define MCA_FCR_OPT_TX_WINDOW_SIZE      1
#endif
#ifndef MCA_FCR_OPT_MAX_TX_B4_DISCNT
#define MCA_FCR_OPT_MAX_TX_B4_DISCNT    20
#endif
#ifndef MCA_FCR_OPT_RETX_TOUT
#define MCA_FCR_OPT_RETX_TOUT           2000
#endif
#ifndef MCA_FCR_OPT_MONITOR_TOUT
#define MCA_FCR_OPT_MONITOR_TOUT        12000
#endif
#ifndef MCA_FCR_OPT_MPS_SIZE
#define MCA_FCR_OPT_MPS_SIZE            1000
#endif
#ifndef NFC_SHARED_TRANSPORT_ENABLED
#define NFC_SHARED_TRANSPORT_ENABLED    FALSE
#endif
#ifndef SER_INCLUDED
#define SER_INCLUDED                FALSE
#endif
#ifndef SER_TASK
#define SER_TASK                    BTE_APPL_TASK
#endif
#ifndef SER_MBOX
#define SER_MBOX                    TASK_MBOX_1
#endif
#ifndef SER_MBOX_MASK
#define SER_MBOX_MASK               TASK_MBOX_1_EVT_MASK
#endif
#ifndef SER_TX_PATH_APPL_EVT
#define SER_TX_PATH_APPL_EVT        EVENT_MASK(APPL_EVT_3)
#endif
#ifndef SER_RX_PATH_APPL_EVT
#define SER_RX_PATH_APPL_EVT        EVENT_MASK(APPL_EVT_4)
#endif
#ifndef HCILP_INCLUDED
#define HCILP_INCLUDED                  TRUE
#endif
#ifndef RPC_INCLUDED
#define RPC_INCLUDED                FALSE
#endif
#ifndef RPCT_MBOX
#define RPCT_MBOX                   TASK_MBOX_0
#endif
#ifndef RPCT_RPC_MBOX_EVT
#define RPCT_RPC_MBOX_EVT           TASK_MBOX_0_EVT_MASK
#endif
#ifndef RPCT_RX_READY_EVT
#define RPCT_RX_READY_EVT           APPL_EVT_0
#endif
#ifndef RPCT_TX_DONE_EVT
#define RPCT_TX_DONE_EVT            APPL_EVT_1
#endif
#ifndef RPCT_UCBUF_EVT
#define RPCT_UCBUF_EVT              APPL_EVT_2
#endif
#ifndef RPCGEN_TASK
#define RPCGEN_TASK                 BTU_TASK
#endif
#ifndef RPCGEN_MSG_EVT
#define RPCGEN_MSG_EVT              TASK_MBOX_1_EVT_MASK
#endif
#ifndef RPCGEN_MSG_MBOX
#define RPCGEN_MSG_MBOX             TASK_MBOX_1
#endif
#ifndef RPCT_UCBUF_SIZE
#define RPCT_UCBUF_SIZE             2000
#endif
#ifndef MMI_INCLUDED
#define MMI_INCLUDED                FALSE
#endif
#ifndef APPL_INCLUDED
#define APPL_INCLUDED                TRUE
#endif
#ifndef RSI_INCLUDED
#define RSI_INCLUDED                TRUE
#endif
#ifndef BTA_EIR_CANNED_UUID_LIST
#define BTA_EIR_CANNED_UUID_LIST FALSE
#endif
#ifndef BTA_EIR_SERVER_NUM_CUSTOM_UUID
#define BTA_EIR_SERVER_NUM_CUSTOM_UUID     8
#endif
#ifndef BTA_AG_CHLD_VAL_ECC
#define BTA_AG_CHLD_VAL_ECC  "(0,1,1x,2,2x,3)"
#endif
#ifndef BTA_AG_CHLD_VAL
#define BTA_AG_CHLD_VAL  "(0,1,2,3)"
#endif
#ifndef BTA_AG_CIND_INFO
#define BTA_AG_CIND_INFO "(\"call\",(0,1)),(\"callsetup\",(0-3)),(\"service\",(0-1)),(\"signal\",(0-5)),(\"roam\",(0,1)),(\"battchg\",(0-5)),(\"callheld\",(0-2))"
#endif
#ifndef BTE_PLATFORM_IDLE
#define BTE_PLATFORM_IDLE
#endif
#ifndef BTE_IDLE_TASK_INCLUDED
#define BTE_IDLE_TASK_INCLUDED FALSE
#endif
#ifndef BTE_PLATFORM_INITHW
#define BTE_PLATFORM_INITHW
#endif
#ifndef BTE_BTA_CODE_INCLUDED
#define BTE_BTA_CODE_INCLUDED FALSE
#endif
#ifndef BTTRC_DISP
#define BTTRC_DISP        BTTRC_DispOnInsight
#endif
#ifdef __cplusplus
}
#endif
#endif // BTE_BT_TARGET_H
