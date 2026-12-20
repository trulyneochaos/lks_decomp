#ifndef BT_TRACE_H
#define BT_TRACE_H

/* Original source:
 * bluedroid <android.googlesource.com/platform/external/bluetooth/bluedroid>
 * include/bt_trace.h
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

#include <data_types.h>

/*******************************************************************************
 * Log functions
 */

#ifdef __cplusplus
	extern "C" {
#endif

// clang-format off

extern void LogMsg(UINT32 trace_set_mask, char const *fmt_str, ...);

extern void LogMsg_0(UINT32 trace_set_mask, char const *fmt_str);
extern void LogMsg_1(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1);
extern void LogMsg_2(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2);
extern void LogMsg_3(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3);
extern void LogMsg_4(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3, UINT32 p4);
extern void LogMsg_5(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3, UINT32 p4, UINT32 p5);
extern void LogMsg_6(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3, UINT32 p4, UINT32 p5, UINT32 p6);

// clang-format on

/*******************************************************************************
 * main macro work
 */

// clang-format off

#ifndef BDLT_VA_APPLY_
#define BDLT_VA_APPLY_(m, _6, _5, _4, _3, _2, _1, _0, x, ...)	m(x)
#endif
#ifndef BDLT_VA_APPLY
#define BDLT_VA_APPLY(...)	BDLT_VA_APPLY_(__VA_ARGS__, 6, 5, 4, 3, 2, 1, 0, _)
#endif

#ifndef BDLT_LOG_MSG_
#define BDLT_LOG_MSG_(x)	LogMsg_ ## x
#endif
#ifndef BDLT_LOG_MSG
#define BDLT_LOG_MSG(...)	BDLT_VA_APPLY(BDLT_LOG_MSG_, __VA_ARGS__)
#endif

#ifndef BDLT_CAST_ARGS_
#define BDLT_CAST_ARGS_(x)	BDLT_CAST_ARGS_ ## x
#endif
#ifndef BDLT_CAST_ARGS
#define BDLT_CAST_ARGS(...)	BDLT_VA_APPLY(BDLT_CAST_ARGS_, __VA_ARGS__)(__VA_ARGS__, _)
#endif

/* in an effort to make it O(1) over O(n) at the slight cost of some duplicated
 * macros (but a lot less than the original!)
 */
#ifndef BDLT_CAST_ARGS_0
#define BDLT_CAST_ARGS_0(m, ...)							m
#endif
#ifndef BDLT_CAST_ARGS_1
#define BDLT_CAST_ARGS_1(m, _1, ...)						m, (UINT32)(_1)
#endif
#ifndef BDLT_CAST_ARGS_2
#define BDLT_CAST_ARGS_2(m, _1, _2, ...)					m, (UINT32)(_1), (UINT32)(_2)
#endif
#ifndef BDLT_CAST_ARGS_3
#define BDLT_CAST_ARGS_3(m, _1, _2, _3, ...)				m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3)
#endif
#ifndef BDLT_CAST_ARGS_4
#define BDLT_CAST_ARGS_4(m, _1, _2, _3, _4, ...)			m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3), (UINT32)(_4)
#endif
#ifndef BDLT_CAST_ARGS_5
#define BDLT_CAST_ARGS_5(m, _1, _2, _3, _4, _5, ...)		m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3), (UINT32)(_4), (UINT32)(_5)
#endif
#ifndef BDLT_CAST_ARGS_6
#define BDLT_CAST_ARGS_6(m, _1, _2, _3, _4, _5, _6, ...)	m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3), (UINT32)(_4), (UINT32)(_5), (UINT32)(_6)
#endif

#ifndef BDLT_TRACE
#define BDLT_TRACE(ctrl_, layer_, org_, type_, ...)	\
	BDLT_LOG_MSG(__VA_ARGS__)									\
	(															\
		TRACE_MASK(ctrl_, layer_, org_, type_),					\
		BDLT_CAST_ARGS(__VA_ARGS__)								\
	)
#endif

#ifndef BDLT_TRACE_COND
#define BDLT_TRACE_COND(max_level_, ctrl_, layer_, origin_, type_, ...)	\
	do																	\
	{																	\
		if ((max_level_) >= BT_TRACE_LEVEL_ ## type_)					\
			BDLT_TRACE(ctrl_, layer_, origin_, type_, __VA_ARGS__);		\
	} while (FALSE)
#endif

// clang-format on

/*******************************************************************************
 * Trace info
 */

// clang-format off

typedef UINT8 tBT_TRACE_LEVEL;
#if 0
enum {
    BT_TRACE_LEVEL_NONE = 0,
    BT_TRACE_LEVEL_ERROR = 1,
    BT_TRACE_LEVEL_WARNING = 2,
    BT_TRACE_LEVEL_API = 3,
    BT_TRACE_LEVEL_EVENT = 4,
    BT_TRACE_LEVEL_DEBUG = 5,
    BT_MAX_TRACE_LEVEL = BT_TRACE_LEVEL_DEBUG,
    BT_READ_TRACE_LEVEL = 0xff,
};
#else
enum  {
    BT_TRACE_LEVEL_NONE = 0,
    BT_TRACE_LEVEL_ERROR = 1,
    BT_TRACE_LEVEL_WARNING = 2,
    BT_TRACE_LEVEL_API = 3,
    BT_TRACE_LEVEL_EVENT = 4,
    BT_TRACE_LEVEL_DEBUG = 5,
    BT_MAX_TRACE_LEVEL = BT_TRACE_LEVEL_DEBUG,
    BT_READ_TRACE_LEVEL = 0xff,
} ;
#endif

// TRACE_CTRL						0xcc......
#ifndef TRACE_CTRL
#define TRACE_CTRL(x)				(((UINT32)(x) << 24) & 0xff000000)
#endif
#ifndef TRACE_GET_CTRL
#define TRACE_GET_CTRL(x)			(((UINT32)(x) & 0xff000000) >> 24)
#endif

#ifndef TRACE_CTRL_GENERAL
#define TRACE_CTRL_GENERAL			0
#endif

#ifndef TRACE_CTRL_MAX_NUM
#define TRACE_CTRL_MAX_NUM			3
#endif

// TRACE_LAYER						0x..ll....
#ifndef TRACE_LAYER
#define TRACE_LAYER(x)				(((UINT32)(x) << 16) & 0x00ff0000)
#endif
#ifndef TRACE_GET_LAYER
#define TRACE_GET_LAYER(x)			(((UINT32)(x) & 0x00ff0000) >> 16)
#endif

#ifndef TRACE_LAYER_NONE
#define TRACE_LAYER_NONE			0
#endif
#ifndef TRACE_LAYER_HCI
#define TRACE_LAYER_HCI				7
#endif
#ifndef TRACE_LAYER_L2CAP
#define TRACE_LAYER_L2CAP			8
#endif
#ifndef TRACE_LAYER_RFCOMM
#define TRACE_LAYER_RFCOMM			9
#endif
#ifndef TRACE_LAYER_SDP
#define TRACE_LAYER_SDP				10
#endif
#ifndef TRACE_LAYER_BTM
#define TRACE_LAYER_BTM				13
#endif
#ifndef TRACE_LAYER_GAP
#define TRACE_LAYER_GAP				14
#endif
#ifndef TRACE_LAYER_GOEP
#define TRACE_LAYER_GOEP			16
#endif
#ifndef TRACE_LAYER_XML
#define TRACE_LAYER_XML				16 // ?
#endif
#ifndef TRACE_LAYER_HID
#define TRACE_LAYER_HID				30
#endif

#ifndef TRACE_LAYER_MAX_NUM
#define TRACE_LAYER_MAX_NUM			49
#endif

// TRACE_ORIGIN						0x....oo..
#ifndef TRACE_ORIGIN
#define TRACE_ORIGIN(x)				(((UINT32)(x) << 8) & 0x0000ff00)
#endif
#ifndef TRACE_GET_ORIGIN
#define TRACE_GET_ORIGIN(x)			(((UINT32)(x) & 0x0000ff00) >> 8)
#endif

#ifndef TRACE_ORIGIN_STACK
#define TRACE_ORIGIN_STACK			0
#endif
#ifndef TRACE_ORIGIN_APPL
#define TRACE_ORIGIN_APPL			5
#endif

#ifndef TRACE_ORIGIN_MAX_NUM
#define TRACE_ORIGIN_MAX_NUM		10
#endif

// TRACE_TYPE						0x......tt
#ifndef TRACE_GET_TYPE
#define TRACE_GET_TYPE(x)			((((UINT32)(x)) & 0x000000ff) >> 0)
#endif
#ifndef TRACE_TYPE
#define TRACE_TYPE(x)				((((UINT32)(x)) << 0) & 0x000000ff)
#endif

#ifndef TRACE_TYPE_ERROR
#define TRACE_TYPE_ERROR			0
#endif
#ifndef TRACE_TYPE_WARNING
#define TRACE_TYPE_WARNING			1
#endif
#ifndef TRACE_TYPE_API
#define TRACE_TYPE_API				2
#endif
#ifndef TRACE_TYPE_EVENT
#define TRACE_TYPE_EVENT			3
#endif
#ifndef TRACE_TYPE_DEBUG
#define TRACE_TYPE_DEBUG			4
#endif

#ifndef TRACE_TYPE_MAX_NUM
#define TRACE_TYPE_MAX_NUM			20
#endif

#ifndef TRACE_MASK
#define TRACE_MASK(ctrl_, layer_, origin_, type_)	\
	( TRACE_CTRL  (TRACE_CTRL_   ## ctrl_  )		\
	| TRACE_LAYER (TRACE_LAYER_  ## layer_ )		\
	| TRACE_ORIGIN(TRACE_ORIGIN_ ## origin_)		\
	| TRACE_TYPE  (TRACE_TYPE_   ## type_  ))
#endif

// clang-format on

/*******************************************************************************
 * Trace macros
 */

// clang-format off

#ifndef APPL_TRACE
#define   APPL_TRACE(        type_, ...)	BDLT_TRACE_COND(         appl_trace_level, GENERAL,   NONE,  APPL, type_, __VA_ARGS__)
#endif
#ifndef BT_TRACE
#define     BT_TRACE(layer_, type_, ...)	BDLT_TRACE     (                           GENERAL, layer_, STACK, type_, __VA_ARGS__)
#endif
#ifndef BTM_TRACE
#define    BTM_TRACE(        type_, ...)	BDLT_TRACE_COND( btm_cb.      trace_level, GENERAL,    BTM, STACK, type_, __VA_ARGS__)
#endif
#ifndef GAP_TRACE
#define    GAP_TRACE(        type_, ...)	BDLT_TRACE_COND( gap_cb.      trace_level, GENERAL,    GAP, STACK, type_, __VA_ARGS__)
#endif
#ifndef GOEP_TRACE
#define   GOEP_TRACE(        type_, ...)	BDLT_TRACE_COND(goep_cb.      trace_level, GENERAL,   GOEP, STACK, type_, __VA_ARGS__)
#endif
#ifndef HIDD_TRACE
#define   HIDD_TRACE(        type_, ...)	BDLT_TRACE_COND(  hd_cb.      trace_level, GENERAL,    HID, STACK, type_, __VA_ARGS__)
#endif
#ifndef HIDH_TRACE
#define   HIDH_TRACE(        type_, ...)	BDLT_TRACE_COND(  hh_cb.      trace_level, GENERAL,    HID, STACK, type_, __VA_ARGS__)
#endif
#ifndef L2CAP_TRACE
#define  L2CAP_TRACE(        type_, ...)	BDLT_TRACE_COND(   l2cb.l2cap_trace_level, GENERAL,  L2CAP, STACK, type_, __VA_ARGS__)
#endif
#ifndef RFCOMM_TRACE
#define RFCOMM_TRACE(        type_, ...)	BDLT_TRACE_COND( rfc_cb.      trace_level, GENERAL, RFCOMM, STACK, type_, __VA_ARGS__)
#endif
#ifndef SDP_TRACE
#define    SDP_TRACE(        type_, ...)	BDLT_TRACE_COND( sdp_cb.      trace_level, GENERAL,    SDP, STACK, type_, __VA_ARGS__)
#endif
#ifndef XML_TRACE
#define    XML_TRACE(        type_, ...)	BDLT_TRACE     (                           GENERAL,    XML, STACK, type_, __VA_ARGS__)
#endif

// clang-format on

/*******************************************************************************
 * Default logging levels
 */

#ifndef APPL_INITIAL_TRACE_LEVEL
#define APPL_INITIAL_TRACE_LEVEL	BT_TRACE_LEVEL_NONE
#endif

#ifndef APPL_INITIAL_TRACE_LEVEL
# define APPL_INITIAL_TRACE_LEVEL	BT_TRACE_LEVEL_WARNING
#endif

#ifdef __cplusplus
	}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#if (BT_USE_TRACES == TRUE)

#ifndef BT_TRACE_0
#define BT_TRACE_0(l,t,m)                           LogMsg_0((TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t)),(m))
#endif
#ifndef BT_TRACE_1
#define BT_TRACE_1(l,t,m,p1)                        LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t),(m),(UINT32)(p1))
#endif
#ifndef BT_TRACE_2
#define BT_TRACE_2(l,t,m,p1,p2)                     LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t),(m),(UINT32)(p1),   \
                                                        (UINT32)(p2))
#endif
#ifndef BT_TRACE_3
#define BT_TRACE_3(l,t,m,p1,p2,p3)                  LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t),(m),(UINT32)(p1),   \
                                                        (UINT32)(p2),(UINT32)(p3))
#endif
#ifndef BT_TRACE_4
#define BT_TRACE_4(l,t,m,p1,p2,p3,p4)               LogMsg_4(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t),(m),(UINT32)(p1),   \
                                                        (UINT32)(p2),(UINT32)(p3),(UINT32)(p4))
#endif
#ifndef BT_TRACE_5
#define BT_TRACE_5(l,t,m,p1,p2,p3,p4,p5)            LogMsg_5(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t),(m),(UINT32)(p1),   \
                                                        (UINT32)(p2),(UINT32)(p3),(UINT32)(p4), \
                                                        (UINT32)(p5))
#endif
#ifndef BT_TRACE_6
#define BT_TRACE_6(l,t,m,p1,p2,p3,p4,p5,p6)         LogMsg_6(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | (t),(m),(UINT32)(p1),   \
                                                        (UINT32)(p2),(UINT32)(p3),(UINT32)(p4), \
                                                        (UINT32)(p5),(UINT32)(p6))
#endif

#ifndef BT_TRACE
#define BT_TRACE(layer_, type_, m)                  LogMsg_0((TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER_ ## layer_ | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | TRACE_TYPE_ ## type_),(m))
#endif

#ifndef BT_ERROR_TRACE_0
#define BT_ERROR_TRACE_0(l,m)                     LogMsg_0(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | TRACE_TYPE(TRACE_TYPE_ERROR),(m))
#endif
#ifndef BT_ERROR_TRACE_1
#define BT_ERROR_TRACE_1(l,m,p1)                  LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | TRACE_TYPE(TRACE_TYPE_ERROR),(m),(UINT32)(p1))
#endif
#ifndef BT_ERROR_TRACE_2
#define BT_ERROR_TRACE_2(l,m,p1,p2)               LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | TRACE_TYPE(TRACE_TYPE_ERROR),(m),(UINT32)(p1),(UINT32)(p2))
#endif
#ifndef BT_ERROR_TRACE_3
#define BT_ERROR_TRACE_3(l,m,p1,p2,p3)            LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | (l) | TRACE_ORIGIN(TRACE_ORIGIN_STACK) | TRACE_TYPE(TRACE_TYPE_ERROR),(m),(UINT32)(p1),(UINT32)(p2),(UINT32)(p3))
#endif

#ifndef HCI_TRACE_ERROR0
#define HCI_TRACE_ERROR0(m)                     {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef HCI_TRACE_ERROR1
#define HCI_TRACE_ERROR1(m,p1)                  {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef HCI_TRACE_ERROR2
#define HCI_TRACE_ERROR2(m,p1,p2)               {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef HCI_TRACE_ERROR3
#define HCI_TRACE_ERROR3(m,p1,p2,p3)            {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef HCI_TRACE_ERROR4
#define HCI_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef HCI_TRACE_ERROR5
#define HCI_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCI_TRACE_ERROR6
#define HCI_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (btu_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCI_TRACE_WARNING0
#define HCI_TRACE_WARNING0(m)                   {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef HCI_TRACE_WARNING1
#define HCI_TRACE_WARNING1(m,p1)                {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef HCI_TRACE_WARNING2
#define HCI_TRACE_WARNING2(m,p1,p2)             {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef HCI_TRACE_WARNING3
#define HCI_TRACE_WARNING3(m,p1,p2,p3)          {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef HCI_TRACE_WARNING4
#define HCI_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef HCI_TRACE_WARNING5
#define HCI_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCI_TRACE_WARNING6
#define HCI_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (btu_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCI_TRACE_EVENT0
#define HCI_TRACE_EVENT0(m)                     {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef HCI_TRACE_EVENT1
#define HCI_TRACE_EVENT1(m,p1)                  {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef HCI_TRACE_EVENT2
#define HCI_TRACE_EVENT2(m,p1,p2)               {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef HCI_TRACE_EVENT3
#define HCI_TRACE_EVENT3(m,p1,p2,p3)            {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef HCI_TRACE_EVENT4
#define HCI_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef HCI_TRACE_EVENT5
#define HCI_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCI_TRACE_EVENT6
#define HCI_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (btu_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCI_TRACE_DEBUG0
#define HCI_TRACE_DEBUG0(m)                     {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef HCI_TRACE_DEBUG1
#define HCI_TRACE_DEBUG1(m,p1)                  {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef HCI_TRACE_DEBUG2
#define HCI_TRACE_DEBUG2(m,p1,p2)               {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef HCI_TRACE_DEBUG3
#define HCI_TRACE_DEBUG3(m,p1,p2,p3)            {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef HCI_TRACE_DEBUG4
#define HCI_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef HCI_TRACE_DEBUG5
#define HCI_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCI_TRACE_DEBUG6
#define HCI_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (btu_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BTM_TRACE_ERROR0
#define BTM_TRACE_ERROR0(m)                     {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef BTM_TRACE_ERROR1
#define BTM_TRACE_ERROR1(m,p1)                  {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef BTM_TRACE_ERROR2
#define BTM_TRACE_ERROR2(m,p1,p2)               {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef BTM_TRACE_ERROR3
#define BTM_TRACE_ERROR3(m,p1,p2,p3)            {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef BTM_TRACE_ERROR4
#define BTM_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef BTM_TRACE_ERROR5
#define BTM_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BTM_TRACE_ERROR6
#define BTM_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BTM_TRACE_WARNING0
#define BTM_TRACE_WARNING0(m)                   {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef BTM_TRACE_WARNING1
#define BTM_TRACE_WARNING1(m,p1)                {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef BTM_TRACE_WARNING2
#define BTM_TRACE_WARNING2(m,p1,p2)             {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef BTM_TRACE_WARNING3
#define BTM_TRACE_WARNING3(m,p1,p2,p3)          {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef BTM_TRACE_WARNING4
#define BTM_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef BTM_TRACE_WARNING5
#define BTM_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BTM_TRACE_WARNING6
#define BTM_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BTM_TRACE_API0
#define BTM_TRACE_API0(m)                       {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef BTM_TRACE_API1
#define BTM_TRACE_API1(m,p1)                    {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef BTM_TRACE_API2
#define BTM_TRACE_API2(m,p1,p2)                 {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef BTM_TRACE_API3
#define BTM_TRACE_API3(m,p1,p2,p3)              {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef BTM_TRACE_API4
#define BTM_TRACE_API4(m,p1,p2,p3,p4)           {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef BTM_TRACE_API5
#define BTM_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BTM_TRACE_API6
#define BTM_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BTM_TRACE_EVENT0
#define BTM_TRACE_EVENT0(m)                     {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef BTM_TRACE_EVENT1
#define BTM_TRACE_EVENT1(m,p1)                  {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef BTM_TRACE_EVENT2
#define BTM_TRACE_EVENT2(m,p1,p2)               {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef BTM_TRACE_EVENT3
#define BTM_TRACE_EVENT3(m,p1,p2,p3)            {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef BTM_TRACE_EVENT4
#define BTM_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef BTM_TRACE_EVENT5
#define BTM_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BTM_TRACE_EVENT6
#define BTM_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BTM_TRACE_DEBUG0
#define BTM_TRACE_DEBUG0(m)                     {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef BTM_TRACE_DEBUG1
#define BTM_TRACE_DEBUG1(m,p1)                  {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef BTM_TRACE_DEBUG2
#define BTM_TRACE_DEBUG2(m,p1,p2)               {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef BTM_TRACE_DEBUG3
#define BTM_TRACE_DEBUG3(m,p1,p2,p3)            {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef BTM_TRACE_DEBUG4
#define BTM_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef BTM_TRACE_DEBUG5
#define BTM_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BTM_TRACE_DEBUG6
#define BTM_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BTM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef L2CAP_TRACE_ERROR0
#define L2CAP_TRACE_ERROR0(m)                     {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef L2CAP_TRACE_ERROR1
#define L2CAP_TRACE_ERROR1(m,p1)                  {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef L2CAP_TRACE_ERROR2
#define L2CAP_TRACE_ERROR2(m,p1,p2)               {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef L2CAP_TRACE_ERROR3
#define L2CAP_TRACE_ERROR3(m,p1,p2,p3)            {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef L2CAP_TRACE_ERROR4
#define L2CAP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef L2CAP_TRACE_ERROR5
#define L2CAP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef L2CAP_TRACE_ERROR6
#define L2CAP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef L2CAP_TRACE_WARNING0
#define L2CAP_TRACE_WARNING0(m)                   {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef L2CAP_TRACE_WARNING1
#define L2CAP_TRACE_WARNING1(m,p1)                {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef L2CAP_TRACE_WARNING2
#define L2CAP_TRACE_WARNING2(m,p1,p2)             {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef L2CAP_TRACE_WARNING3
#define L2CAP_TRACE_WARNING3(m,p1,p2,p3)          {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef L2CAP_TRACE_WARNING4
#define L2CAP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef L2CAP_TRACE_WARNING5
#define L2CAP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef L2CAP_TRACE_WARNING6
#define L2CAP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef L2CAP_TRACE_API0
#define L2CAP_TRACE_API0(m)                       {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef L2CAP_TRACE_API1
#define L2CAP_TRACE_API1(m,p1)                    {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef L2CAP_TRACE_API2
#define L2CAP_TRACE_API2(m,p1,p2)                 {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef L2CAP_TRACE_API3
#define L2CAP_TRACE_API3(m,p1,p2,p3)              {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef L2CAP_TRACE_API4
#define L2CAP_TRACE_API4(m,p1,p2,p3,p4)           {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef L2CAP_TRACE_API5
#define L2CAP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef L2CAP_TRACE_API6
#define L2CAP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef L2CAP_TRACE_EVENT0
#define L2CAP_TRACE_EVENT0(m)                     {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef L2CAP_TRACE_EVENT1
#define L2CAP_TRACE_EVENT1(m,p1)                  {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef L2CAP_TRACE_EVENT2
#define L2CAP_TRACE_EVENT2(m,p1,p2)               {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef L2CAP_TRACE_EVENT3
#define L2CAP_TRACE_EVENT3(m,p1,p2,p3)            {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef L2CAP_TRACE_EVENT4
#define L2CAP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef L2CAP_TRACE_EVENT5
#define L2CAP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef L2CAP_TRACE_EVENT6
#define L2CAP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef L2CAP_TRACE_DEBUG0
#define L2CAP_TRACE_DEBUG0(m)                     {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef L2CAP_TRACE_DEBUG1
#define L2CAP_TRACE_DEBUG1(m,p1)                  {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef L2CAP_TRACE_DEBUG2
#define L2CAP_TRACE_DEBUG2(m,p1,p2)               {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef L2CAP_TRACE_DEBUG3
#define L2CAP_TRACE_DEBUG3(m,p1,p2,p3)            {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef L2CAP_TRACE_DEBUG4
#define L2CAP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef L2CAP_TRACE_DEBUG5
#define L2CAP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef L2CAP_TRACE_DEBUG6
#define L2CAP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_L2CAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LLCP_TRACE_ERROR0
#define LLCP_TRACE_ERROR0(m)                     {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef LLCP_TRACE_ERROR1
#define LLCP_TRACE_ERROR1(m,p1)                  {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef LLCP_TRACE_ERROR2
#define LLCP_TRACE_ERROR2(m,p1,p2)               {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef LLCP_TRACE_ERROR3
#define LLCP_TRACE_ERROR3(m,p1,p2,p3)            {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef LLCP_TRACE_ERROR4
#define LLCP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef LLCP_TRACE_ERROR5
#define LLCP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LLCP_TRACE_ERROR6
#define LLCP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LLCP_TRACE_WARNING0
#define LLCP_TRACE_WARNING0(m)                   {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef LLCP_TRACE_WARNING1
#define LLCP_TRACE_WARNING1(m,p1)                {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef LLCP_TRACE_WARNING2
#define LLCP_TRACE_WARNING2(m,p1,p2)             {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef LLCP_TRACE_WARNING3
#define LLCP_TRACE_WARNING3(m,p1,p2,p3)          {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef LLCP_TRACE_WARNING4
#define LLCP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef LLCP_TRACE_WARNING5
#define LLCP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LLCP_TRACE_WARNING6
#define LLCP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LLCP_TRACE_API0
#define LLCP_TRACE_API0(m)                       {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef LLCP_TRACE_API1
#define LLCP_TRACE_API1(m,p1)                    {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef LLCP_TRACE_API2
#define LLCP_TRACE_API2(m,p1,p2)                 {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef LLCP_TRACE_API3
#define LLCP_TRACE_API3(m,p1,p2,p3)              {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef LLCP_TRACE_API4
#define LLCP_TRACE_API4(m,p1,p2,p3,p4)           {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef LLCP_TRACE_API5
#define LLCP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LLCP_TRACE_API6
#define LLCP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LLCP_TRACE_EVENT0
#define LLCP_TRACE_EVENT0(m)                     {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef LLCP_TRACE_EVENT1
#define LLCP_TRACE_EVENT1(m,p1)                  {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef LLCP_TRACE_EVENT2
#define LLCP_TRACE_EVENT2(m,p1,p2)               {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef LLCP_TRACE_EVENT3
#define LLCP_TRACE_EVENT3(m,p1,p2,p3)            {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef LLCP_TRACE_EVENT4
#define LLCP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef LLCP_TRACE_EVENT5
#define LLCP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LLCP_TRACE_EVENT6
#define LLCP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LLCP_TRACE_DEBUG0
#define LLCP_TRACE_DEBUG0(m)                     {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef LLCP_TRACE_DEBUG1
#define LLCP_TRACE_DEBUG1(m,p1)                  {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef LLCP_TRACE_DEBUG2
#define LLCP_TRACE_DEBUG2(m,p1,p2)               {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef LLCP_TRACE_DEBUG3
#define LLCP_TRACE_DEBUG3(m,p1,p2,p3)            {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef LLCP_TRACE_DEBUG4
#define LLCP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef LLCP_TRACE_DEBUG5
#define LLCP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LLCP_TRACE_DEBUG6
#define LLCP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (llcp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LLCP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDP_TRACE_ERROR0
#define SDP_TRACE_ERROR0(m)                     {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef SDP_TRACE_ERROR1
#define SDP_TRACE_ERROR1(m,p1)                  {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef SDP_TRACE_ERROR2
#define SDP_TRACE_ERROR2(m,p1,p2)               {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef SDP_TRACE_ERROR3
#define SDP_TRACE_ERROR3(m,p1,p2,p3)            {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef SDP_TRACE_ERROR4
#define SDP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef SDP_TRACE_ERROR5
#define SDP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDP_TRACE_ERROR6
#define SDP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDP_TRACE_WARNING0
#define SDP_TRACE_WARNING0(m)                   {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef SDP_TRACE_WARNING1
#define SDP_TRACE_WARNING1(m,p1)                {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef SDP_TRACE_WARNING2
#define SDP_TRACE_WARNING2(m,p1,p2)             {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef SDP_TRACE_WARNING3
#define SDP_TRACE_WARNING3(m,p1,p2,p3)          {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef SDP_TRACE_WARNING4
#define SDP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef SDP_TRACE_WARNING5
#define SDP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDP_TRACE_WARNING6
#define SDP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDP_TRACE_API0
#define SDP_TRACE_API0(m)                       {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef SDP_TRACE_API1
#define SDP_TRACE_API1(m,p1)                    {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef SDP_TRACE_API2
#define SDP_TRACE_API2(m,p1,p2)                 {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef SDP_TRACE_API3
#define SDP_TRACE_API3(m,p1,p2,p3)              {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef SDP_TRACE_API4
#define SDP_TRACE_API4(m,p1,p2,p3,p4)           {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef SDP_TRACE_API5
#define SDP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDP_TRACE_API6
#define SDP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDP_TRACE_EVENT0
#define SDP_TRACE_EVENT0(m)                     {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef SDP_TRACE_EVENT1
#define SDP_TRACE_EVENT1(m,p1)                  {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef SDP_TRACE_EVENT2
#define SDP_TRACE_EVENT2(m,p1,p2)               {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef SDP_TRACE_EVENT3
#define SDP_TRACE_EVENT3(m,p1,p2,p3)            {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef SDP_TRACE_EVENT4
#define SDP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef SDP_TRACE_EVENT5
#define SDP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDP_TRACE_EVENT6
#define SDP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDP_TRACE_DEBUG0
#define SDP_TRACE_DEBUG0(m)                     {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef SDP_TRACE_DEBUG1
#define SDP_TRACE_DEBUG1(m,p1)                  {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef SDP_TRACE_DEBUG2
#define SDP_TRACE_DEBUG2(m,p1,p2)               {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef SDP_TRACE_DEBUG3
#define SDP_TRACE_DEBUG3(m,p1,p2,p3)            {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef SDP_TRACE_DEBUG4
#define SDP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef SDP_TRACE_DEBUG5
#define SDP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDP_TRACE_DEBUG6
#define SDP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SDP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RFCOMM_TRACE_ERROR0
#define RFCOMM_TRACE_ERROR0(m)                     {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef RFCOMM_TRACE_ERROR1
#define RFCOMM_TRACE_ERROR1(m,p1)                  {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef RFCOMM_TRACE_ERROR2
#define RFCOMM_TRACE_ERROR2(m,p1,p2)               {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef RFCOMM_TRACE_ERROR3
#define RFCOMM_TRACE_ERROR3(m,p1,p2,p3)            {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef RFCOMM_TRACE_ERROR4
#define RFCOMM_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef RFCOMM_TRACE_ERROR5
#define RFCOMM_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RFCOMM_TRACE_ERROR6
#define RFCOMM_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RFCOMM_TRACE_WARNING0
#define RFCOMM_TRACE_WARNING0(m)                   {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef RFCOMM_TRACE_WARNING1
#define RFCOMM_TRACE_WARNING1(m,p1)                {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef RFCOMM_TRACE_WARNING2
#define RFCOMM_TRACE_WARNING2(m,p1,p2)             {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef RFCOMM_TRACE_WARNING3
#define RFCOMM_TRACE_WARNING3(m,p1,p2,p3)          {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef RFCOMM_TRACE_WARNING4
#define RFCOMM_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef RFCOMM_TRACE_WARNING5
#define RFCOMM_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RFCOMM_TRACE_WARNING6
#define RFCOMM_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RFCOMM_TRACE_API0
#define RFCOMM_TRACE_API0(m)                       {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef RFCOMM_TRACE_API1
#define RFCOMM_TRACE_API1(m,p1)                    {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef RFCOMM_TRACE_API2
#define RFCOMM_TRACE_API2(m,p1,p2)                 {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef RFCOMM_TRACE_API3
#define RFCOMM_TRACE_API3(m,p1,p2,p3)              {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef RFCOMM_TRACE_API4
#define RFCOMM_TRACE_API4(m,p1,p2,p3,p4)           {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef RFCOMM_TRACE_API5
#define RFCOMM_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RFCOMM_TRACE_API6
#define RFCOMM_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RFCOMM_TRACE_EVENT0
#define RFCOMM_TRACE_EVENT0(m)                     {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef RFCOMM_TRACE_EVENT1
#define RFCOMM_TRACE_EVENT1(m,p1)                  {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef RFCOMM_TRACE_EVENT2
#define RFCOMM_TRACE_EVENT2(m,p1,p2)               {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef RFCOMM_TRACE_EVENT3
#define RFCOMM_TRACE_EVENT3(m,p1,p2,p3)            {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef RFCOMM_TRACE_EVENT4
#define RFCOMM_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef RFCOMM_TRACE_EVENT5
#define RFCOMM_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RFCOMM_TRACE_EVENT6
#define RFCOMM_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RFCOMM_TRACE_DEBUG0
#define RFCOMM_TRACE_DEBUG0(m)                     {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef RFCOMM_TRACE_DEBUG1
#define RFCOMM_TRACE_DEBUG1(m,p1)                  {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef RFCOMM_TRACE_DEBUG2
#define RFCOMM_TRACE_DEBUG2(m,p1,p2)               {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef RFCOMM_TRACE_DEBUG3
#define RFCOMM_TRACE_DEBUG3(m,p1,p2,p3)            {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef RFCOMM_TRACE_DEBUG4
#define RFCOMM_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef RFCOMM_TRACE_DEBUG5
#define RFCOMM_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RFCOMM_TRACE_DEBUG6
#define RFCOMM_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RFCOMM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SPP_TRACE_ERROR0
#define SPP_TRACE_ERROR0(m)                     {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef SPP_TRACE_ERROR1
#define SPP_TRACE_ERROR1(m,p1)                  {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef SPP_TRACE_ERROR2
#define SPP_TRACE_ERROR2(m,p1,p2)               {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef SPP_TRACE_ERROR3
#define SPP_TRACE_ERROR3(m,p1,p2,p3)            {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef SPP_TRACE_ERROR4
#define SPP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef SPP_TRACE_ERROR5
#define SPP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SPP_TRACE_ERROR6
#define SPP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (spp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SPP_TRACE_WARNING0
#define SPP_TRACE_WARNING0(m)                   {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef SPP_TRACE_WARNING1
#define SPP_TRACE_WARNING1(m,p1)                {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef SPP_TRACE_WARNING2
#define SPP_TRACE_WARNING2(m,p1,p2)             {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef SPP_TRACE_WARNING3
#define SPP_TRACE_WARNING3(m,p1,p2,p3)          {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef SPP_TRACE_WARNING4
#define SPP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef SPP_TRACE_WARNING5
#define SPP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SPP_TRACE_WARNING6
#define SPP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (spp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SPP_TRACE_EVENT0
#define SPP_TRACE_EVENT0(m)                     {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef SPP_TRACE_EVENT1
#define SPP_TRACE_EVENT1(m,p1)                  {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef SPP_TRACE_EVENT2
#define SPP_TRACE_EVENT2(m,p1,p2)               {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef SPP_TRACE_EVENT3
#define SPP_TRACE_EVENT3(m,p1,p2,p3)            {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef SPP_TRACE_EVENT4
#define SPP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef SPP_TRACE_EVENT5
#define SPP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SPP_TRACE_EVENT6
#define SPP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (spp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SPP_TRACE_API0
#define SPP_TRACE_API0(m)                       {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef SPP_TRACE_API1
#define SPP_TRACE_API1(m,p1)                    {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef SPP_TRACE_API2
#define SPP_TRACE_API2(m,p1,p2)                 {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef SPP_TRACE_API3
#define SPP_TRACE_API3(m,p1,p2,p3)              {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef SPP_TRACE_API4
#define SPP_TRACE_API4(m,p1,p2,p3,p4)           {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef SPP_TRACE_API5
#define SPP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SPP_TRACE_API6
#define SPP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (spp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SPP_TRACE_DEBUG0
#define SPP_TRACE_DEBUG0(m)                     {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef SPP_TRACE_DEBUG1
#define SPP_TRACE_DEBUG1(m,p1)                  {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef SPP_TRACE_DEBUG2
#define SPP_TRACE_DEBUG2(m,p1,p2)               {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef SPP_TRACE_DEBUG3
#define SPP_TRACE_DEBUG3(m,p1,p2,p3)            {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef SPP_TRACE_DEBUG4
#define SPP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef SPP_TRACE_DEBUG5
#define SPP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SPP_TRACE_DEBUG6
#define SPP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (spp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GAP_TRACE_ERROR0
#define GAP_TRACE_ERROR0(m)                     {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef GAP_TRACE_ERROR1
#define GAP_TRACE_ERROR1(m,p1)                  {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef GAP_TRACE_ERROR2
#define GAP_TRACE_ERROR2(m,p1,p2)               {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef GAP_TRACE_ERROR3
#define GAP_TRACE_ERROR3(m,p1,p2,p3)            {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef GAP_TRACE_ERROR4
#define GAP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef GAP_TRACE_ERROR5
#define GAP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GAP_TRACE_ERROR6
#define GAP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GAP_TRACE_EVENT0
#define GAP_TRACE_EVENT0(m)                     {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef GAP_TRACE_EVENT1
#define GAP_TRACE_EVENT1(m,p1)                  {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef GAP_TRACE_EVENT2
#define GAP_TRACE_EVENT2(m,p1,p2)               {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef GAP_TRACE_EVENT3
#define GAP_TRACE_EVENT3(m,p1,p2,p3)            {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef GAP_TRACE_EVENT4
#define GAP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef GAP_TRACE_EVENT5
#define GAP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GAP_TRACE_EVENT6
#define GAP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GAP_TRACE_API0
#define GAP_TRACE_API0(m)                       {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef GAP_TRACE_API1
#define GAP_TRACE_API1(m,p1)                    {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef GAP_TRACE_API2
#define GAP_TRACE_API2(m,p1,p2)                 {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef GAP_TRACE_API3
#define GAP_TRACE_API3(m,p1,p2,p3)              {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef GAP_TRACE_API4
#define GAP_TRACE_API4(m,p1,p2,p3,p4)           {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef GAP_TRACE_API5
#define GAP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GAP_TRACE_API6
#define GAP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GAP_TRACE_WARNING0
#define GAP_TRACE_WARNING0(m)                   {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef GAP_TRACE_WARNING1
#define GAP_TRACE_WARNING1(m,p1)                {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m, p1);}
#endif
#ifndef GAP_TRACE_WARNING2
#define GAP_TRACE_WARNING2(m,p1,p2)             {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef GAP_TRACE_WARNING3
#define GAP_TRACE_WARNING3(m,p1,p2,p3)          {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef GAP_TRACE_WARNING4
#define GAP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef GAP_TRACE_WARNING5
#define GAP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GAP_TRACE_WARNING6
#define GAP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OBX_TRACE_ERROR0
#define OBX_TRACE_ERROR0(m)                      {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef OBX_TRACE_ERROR1
#define OBX_TRACE_ERROR1(m,p1)                   {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef OBX_TRACE_ERROR2
#define OBX_TRACE_ERROR2(m,p1,p2)                {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef OBX_TRACE_ERROR3
#define OBX_TRACE_ERROR3(m,p1,p2,p3)             {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef OBX_TRACE_ERROR4
#define OBX_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef OBX_TRACE_ERROR5
#define OBX_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OBX_TRACE_ERROR6
#define OBX_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (obx_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OBX_TRACE_WARNING0
#define OBX_TRACE_WARNING0(m)                    {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef OBX_TRACE_WARNING1
#define OBX_TRACE_WARNING1(m,p1)                 {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef OBX_TRACE_WARNING2
#define OBX_TRACE_WARNING2(m,p1,p2)              {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef OBX_TRACE_WARNING3
#define OBX_TRACE_WARNING3(m,p1,p2,p3)           {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef OBX_TRACE_WARNING4
#define OBX_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef OBX_TRACE_WARNING5
#define OBX_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OBX_TRACE_WARNING6
#define OBX_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (obx_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OBX_TRACE_EVENT0
#define OBX_TRACE_EVENT0(m)                      {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef OBX_TRACE_EVENT1
#define OBX_TRACE_EVENT1(m,p1)                   {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef OBX_TRACE_EVENT2
#define OBX_TRACE_EVENT2(m,p1,p2)                {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef OBX_TRACE_EVENT3
#define OBX_TRACE_EVENT3(m,p1,p2,p3)             {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef OBX_TRACE_EVENT4
#define OBX_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef OBX_TRACE_EVENT5
#define OBX_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OBX_TRACE_EVENT6
#define OBX_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (obx_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OBX_TRACE_DEBUG0
#define OBX_TRACE_DEBUG0(m)                      {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef OBX_TRACE_DEBUG1
#define OBX_TRACE_DEBUG1(m,p1)                   {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef OBX_TRACE_DEBUG2
#define OBX_TRACE_DEBUG2(m,p1,p2)                {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef OBX_TRACE_DEBUG3
#define OBX_TRACE_DEBUG3(m,p1,p2,p3)             {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef OBX_TRACE_DEBUG4
#define OBX_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef OBX_TRACE_DEBUG5
#define OBX_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OBX_TRACE_DEBUG6
#define OBX_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (obx_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OBX_TRACE_API0
#define OBX_TRACE_API0(m)                        {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef OBX_TRACE_API1
#define OBX_TRACE_API1(m,p1)                     {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef OBX_TRACE_API2
#define OBX_TRACE_API2(m,p1,p2)                  {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef OBX_TRACE_API3
#define OBX_TRACE_API3(m,p1,p2,p3)               {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef OBX_TRACE_API4
#define OBX_TRACE_API4(m,p1,p2,p3,p4)            {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef OBX_TRACE_API5
#define OBX_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OBX_TRACE_API6
#define OBX_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (obx_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OBEX), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GOEP_TRACE_ERROR0
#define GOEP_TRACE_ERROR0(m)                     {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef GOEP_TRACE_ERROR1
#define GOEP_TRACE_ERROR1(m,p1)                  {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef GOEP_TRACE_ERROR2
#define GOEP_TRACE_ERROR2(m,p1,p2)               {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef GOEP_TRACE_ERROR3
#define GOEP_TRACE_ERROR3(m,p1,p2,p3)            {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef GOEP_TRACE_ERROR4
#define GOEP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef GOEP_TRACE_ERROR5
#define GOEP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GOEP_TRACE_ERROR6
#define GOEP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (goep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GOEP_TRACE_WARNING0
#define GOEP_TRACE_WARNING0(m)                   {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef GOEP_TRACE_WARNING1
#define GOEP_TRACE_WARNING1(m,p1)                {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef GOEP_TRACE_WARNING2
#define GOEP_TRACE_WARNING2(m,p1,p2)             {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef GOEP_TRACE_WARNING3
#define GOEP_TRACE_WARNING3(m,p1,p2,p3)          {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef GOEP_TRACE_WARNING4
#define GOEP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef GOEP_TRACE_WARNING5
#define GOEP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GOEP_TRACE_WARNING6
#define GOEP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (goep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GOEP_TRACE_EVENT0
#define GOEP_TRACE_EVENT0(m)                     {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef GOEP_TRACE_EVENT1
#define GOEP_TRACE_EVENT1(m,p1)                  {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef GOEP_TRACE_EVENT2
#define GOEP_TRACE_EVENT2(m,p1,p2)               {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef GOEP_TRACE_EVENT3
#define GOEP_TRACE_EVENT3(m,p1,p2,p3)            {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef GOEP_TRACE_EVENT4
#define GOEP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef GOEP_TRACE_EVENT5
#define GOEP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GOEP_TRACE_EVENT6
#define GOEP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (goep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GOEP_TRACE_DEBUG0
#define GOEP_TRACE_DEBUG0(m)                     {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef GOEP_TRACE_DEBUG1
#define GOEP_TRACE_DEBUG1(m,p1)                  {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef GOEP_TRACE_DEBUG2
#define GOEP_TRACE_DEBUG2(m,p1,p2)               {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef GOEP_TRACE_DEBUG3
#define GOEP_TRACE_DEBUG3(m,p1,p2,p3)            {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef GOEP_TRACE_DEBUG4
#define GOEP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef GOEP_TRACE_DEBUG5
#define GOEP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GOEP_TRACE_DEBUG6
#define GOEP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (goep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GOEP_TRACE_API0
#define GOEP_TRACE_API0(m)                       {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef GOEP_TRACE_API1
#define GOEP_TRACE_API1(m,p1)                    {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef GOEP_TRACE_API2
#define GOEP_TRACE_API2(m,p1,p2)                 {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef GOEP_TRACE_API3
#define GOEP_TRACE_API3(m,p1,p2,p3)              {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef GOEP_TRACE_API4
#define GOEP_TRACE_API4(m,p1,p2,p3,p4)           {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef GOEP_TRACE_API5
#define GOEP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GOEP_TRACE_API6
#define GOEP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (goep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_GOEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BPP_TRACE_ERROR0
#define BPP_TRACE_ERROR0(m)                      {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef BPP_TRACE_ERROR1
#define BPP_TRACE_ERROR1(m,p1)                   {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef BPP_TRACE_ERROR2
#define BPP_TRACE_ERROR2(m,p1,p2)                {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef BPP_TRACE_ERROR3
#define BPP_TRACE_ERROR3(m,p1,p2,p3)             {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef BPP_TRACE_ERROR4
#define BPP_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef BPP_TRACE_ERROR5
#define BPP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BPP_TRACE_ERROR6
#define BPP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BPP_TRACE_WARNING0
#define BPP_TRACE_WARNING0(m)                    {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef BPP_TRACE_WARNING1
#define BPP_TRACE_WARNING1(m,p1)                 {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef BPP_TRACE_WARNING2
#define BPP_TRACE_WARNING2(m,p1,p2)              {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef BPP_TRACE_WARNING3
#define BPP_TRACE_WARNING3(m,p1,p2,p3)           {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef BPP_TRACE_WARNING4
#define BPP_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef BPP_TRACE_WARNING5
#define BPP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BPP_TRACE_WARNING6
#define BPP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BPP_TRACE_EVENT0
#define BPP_TRACE_EVENT0(m)                      {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef BPP_TRACE_EVENT1
#define BPP_TRACE_EVENT1(m,p1)                   {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef BPP_TRACE_EVENT2
#define BPP_TRACE_EVENT2(m,p1,p2)                {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef BPP_TRACE_EVENT3
#define BPP_TRACE_EVENT3(m,p1,p2,p3)             {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef BPP_TRACE_EVENT4
#define BPP_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef BPP_TRACE_EVENT5
#define BPP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BPP_TRACE_EVENT6
#define BPP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BPP_TRACE_DEBUG0
#define BPP_TRACE_DEBUG0(m)                      {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef BPP_TRACE_DEBUG1
#define BPP_TRACE_DEBUG1(m,p1)                   {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef BPP_TRACE_DEBUG2
#define BPP_TRACE_DEBUG2(m,p1,p2)                {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef BPP_TRACE_DEBUG3
#define BPP_TRACE_DEBUG3(m,p1,p2,p3)             {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef BPP_TRACE_DEBUG4
#define BPP_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef BPP_TRACE_DEBUG5
#define BPP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BPP_TRACE_DEBUG6
#define BPP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BPP_TRACE_API0
#define BPP_TRACE_API0(m)                        {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef BPP_TRACE_API1
#define BPP_TRACE_API1(m,p1)                     {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef BPP_TRACE_API2
#define BPP_TRACE_API2(m,p1,p2)                  {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef BPP_TRACE_API3
#define BPP_TRACE_API3(m,p1,p2,p3)               {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef BPP_TRACE_API4
#define BPP_TRACE_API4(m,p1,p2,p3,p4)            {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef BPP_TRACE_API5
#define BPP_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BPP_TRACE_API6
#define BPP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (bpp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BPP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BIP_TRACE_ERROR0
#define BIP_TRACE_ERROR0(m)                      {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef BIP_TRACE_ERROR1
#define BIP_TRACE_ERROR1(m,p1)                   {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef BIP_TRACE_ERROR2
#define BIP_TRACE_ERROR2(m,p1,p2)                {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef BIP_TRACE_ERROR3
#define BIP_TRACE_ERROR3(m,p1,p2,p3)             {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef BIP_TRACE_ERROR4
#define BIP_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef BIP_TRACE_ERROR5
#define BIP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BIP_TRACE_ERROR6
#define BIP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (bip_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BIP_TRACE_WARNING0
#define BIP_TRACE_WARNING0(m)                    {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef BIP_TRACE_WARNING1
#define BIP_TRACE_WARNING1(m,p1)                 {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef BIP_TRACE_WARNING2
#define BIP_TRACE_WARNING2(m,p1,p2)              {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef BIP_TRACE_WARNING3
#define BIP_TRACE_WARNING3(m,p1,p2,p3)           {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef BIP_TRACE_WARNING4
#define BIP_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef BIP_TRACE_WARNING5
#define BIP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BIP_TRACE_WARNING6
#define BIP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (bip_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BIP_TRACE_EVENT0
#define BIP_TRACE_EVENT0(m)                      {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef BIP_TRACE_EVENT1
#define BIP_TRACE_EVENT1(m,p1)                   {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef BIP_TRACE_EVENT2
#define BIP_TRACE_EVENT2(m,p1,p2)                {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef BIP_TRACE_EVENT3
#define BIP_TRACE_EVENT3(m,p1,p2,p3)             {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef BIP_TRACE_EVENT4
#define BIP_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef BIP_TRACE_EVENT5
#define BIP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BIP_TRACE_EVENT6
#define BIP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (bip_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BIP_TRACE_DEBUG0
#define BIP_TRACE_DEBUG0(m)                      {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef BIP_TRACE_DEBUG1
#define BIP_TRACE_DEBUG1(m,p1)                   {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef BIP_TRACE_DEBUG2
#define BIP_TRACE_DEBUG2(m,p1,p2)                {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef BIP_TRACE_DEBUG3
#define BIP_TRACE_DEBUG3(m,p1,p2,p3)             {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef BIP_TRACE_DEBUG4
#define BIP_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef BIP_TRACE_DEBUG5
#define BIP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BIP_TRACE_DEBUG6
#define BIP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (bip_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BIP_TRACE_API0
#define BIP_TRACE_API0(m)                        {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef BIP_TRACE_API1
#define BIP_TRACE_API1(m,p1)                     {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef BIP_TRACE_API2
#define BIP_TRACE_API2(m,p1,p2)                  {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef BIP_TRACE_API3
#define BIP_TRACE_API3(m,p1,p2,p3)               {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef BIP_TRACE_API4
#define BIP_TRACE_API4(m,p1,p2,p3,p4)            {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef BIP_TRACE_API5
#define BIP_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BIP_TRACE_API6
#define BIP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (bip_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BIP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef TCS_TRACE_ERROR0
#define TCS_TRACE_ERROR0(m)                     {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef TCS_TRACE_ERROR1
#define TCS_TRACE_ERROR1(m,p1)                  {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef TCS_TRACE_ERROR2
#define TCS_TRACE_ERROR2(m,p1,p2)               {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef TCS_TRACE_ERROR3
#define TCS_TRACE_ERROR3(m,p1,p2,p3)            {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef TCS_TRACE_ERROR4
#define TCS_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef TCS_TRACE_ERROR5
#define TCS_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef TCS_TRACE_ERROR6
#define TCS_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef TCS_TRACE_WARNING0
#define TCS_TRACE_WARNING0(m)                   {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef TCS_TRACE_WARNING1
#define TCS_TRACE_WARNING1(m,p1)                {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef TCS_TRACE_WARNING2
#define TCS_TRACE_WARNING2(m,p1,p2)             {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef TCS_TRACE_WARNING3
#define TCS_TRACE_WARNING3(m,p1,p2,p3)          {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef TCS_TRACE_WARNING4
#define TCS_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef TCS_TRACE_WARNING5
#define TCS_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef TCS_TRACE_WARNING6
#define TCS_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef TCS_TRACE_EVENT0
#define TCS_TRACE_EVENT0(m)                     {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef TCS_TRACE_EVENT1
#define TCS_TRACE_EVENT1(m,p1)                  {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef TCS_TRACE_EVENT2
#define TCS_TRACE_EVENT2(m,p1,p2)               {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef TCS_TRACE_EVENT3
#define TCS_TRACE_EVENT3(m,p1,p2,p3)            {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef TCS_TRACE_EVENT4
#define TCS_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef TCS_TRACE_EVENT5
#define TCS_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef TCS_TRACE_EVENT6
#define TCS_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef TCS_TRACE_DEBUG0
#define TCS_TRACE_DEBUG0(m)                     {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef TCS_TRACE_DEBUG1
#define TCS_TRACE_DEBUG1(m,p1)                  {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef TCS_TRACE_DEBUG2
#define TCS_TRACE_DEBUG2(m,p1,p2)               {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef TCS_TRACE_DEBUG3
#define TCS_TRACE_DEBUG3(m,p1,p2,p3)            {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef TCS_TRACE_DEBUG4
#define TCS_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef TCS_TRACE_DEBUG5
#define TCS_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef TCS_TRACE_DEBUG6
#define TCS_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef TCS_TRACE_API0
#define TCS_TRACE_API0(m)                       {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef TCS_TRACE_API1
#define TCS_TRACE_API1(m,p1)                    {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef TCS_TRACE_API2
#define TCS_TRACE_API2(m,p1,p2)                 {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef TCS_TRACE_API3
#define TCS_TRACE_API3(m,p1,p2,p3)              {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef TCS_TRACE_API4
#define TCS_TRACE_API4(m,p1,p2,p3,p4)           {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef TCS_TRACE_API5
#define TCS_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef TCS_TRACE_API6
#define TCS_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (tcs_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_TCS), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef ICP_TRACE_ERROR0
#define ICP_TRACE_ERROR0(m)                     {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef ICP_TRACE_ERROR1
#define ICP_TRACE_ERROR1(m,p1)                  {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef ICP_TRACE_ERROR2
#define ICP_TRACE_ERROR2(m,p1,p2)               {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef ICP_TRACE_ERROR3
#define ICP_TRACE_ERROR3(m,p1,p2,p3)            {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef ICP_TRACE_ERROR4
#define ICP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef ICP_TRACE_ERROR5
#define ICP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef ICP_TRACE_ERROR6
#define ICP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (icp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef ICP_TRACE_WARNING0
#define ICP_TRACE_WARNING0(m)                   {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef ICP_TRACE_WARNING1
#define ICP_TRACE_WARNING1(m,p1)                {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef ICP_TRACE_WARNING2
#define ICP_TRACE_WARNING2(m,p1,p2)             {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef ICP_TRACE_WARNING3
#define ICP_TRACE_WARNING3(m,p1,p2,p3)          {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef ICP_TRACE_WARNING4
#define ICP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef ICP_TRACE_WARNING5
#define ICP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef ICP_TRACE_WARNING6
#define ICP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (icp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef ICP_TRACE_EVENT0
#define ICP_TRACE_EVENT0(m)                     {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef ICP_TRACE_EVENT1
#define ICP_TRACE_EVENT1(m,p1)                  {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef ICP_TRACE_EVENT2
#define ICP_TRACE_EVENT2(m,p1,p2)               {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef ICP_TRACE_EVENT3
#define ICP_TRACE_EVENT3(m,p1,p2,p3)            {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef ICP_TRACE_EVENT4
#define ICP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef ICP_TRACE_EVENT5
#define ICP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef ICP_TRACE_EVENT6
#define ICP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (icp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef ICP_TRACE_DEBUG0
#define ICP_TRACE_DEBUG0(m)                     {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef ICP_TRACE_DEBUG1
#define ICP_TRACE_DEBUG1(m,p1)                  {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef ICP_TRACE_DEBUG2
#define ICP_TRACE_DEBUG2(m,p1,p2)               {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef ICP_TRACE_DEBUG3
#define ICP_TRACE_DEBUG3(m,p1,p2,p3)            {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef ICP_TRACE_DEBUG4
#define ICP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef ICP_TRACE_DEBUG5
#define ICP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef ICP_TRACE_DEBUG6
#define ICP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (icp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef ICP_TRACE_API0
#define ICP_TRACE_API0(m)                       {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef ICP_TRACE_API1
#define ICP_TRACE_API1(m,p1)                    {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef ICP_TRACE_API2
#define ICP_TRACE_API2(m,p1,p2)                 {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef ICP_TRACE_API3
#define ICP_TRACE_API3(m,p1,p2,p3)              {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef ICP_TRACE_API4
#define ICP_TRACE_API4(m,p1,p2,p3,p4)           {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef ICP_TRACE_API5
#define ICP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef ICP_TRACE_API6
#define ICP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (icp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ICP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CTP_TRACE_ERROR0
#define CTP_TRACE_ERROR0(m)                     {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef CTP_TRACE_ERROR1
#define CTP_TRACE_ERROR1(m,p1)                  {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef CTP_TRACE_ERROR2
#define CTP_TRACE_ERROR2(m,p1,p2)               {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef CTP_TRACE_ERROR3
#define CTP_TRACE_ERROR3(m,p1,p2,p3)            {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef CTP_TRACE_ERROR4
#define CTP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef CTP_TRACE_ERROR5
#define CTP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CTP_TRACE_ERROR6
#define CTP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CTP_TRACE_WARNING0
#define CTP_TRACE_WARNING0(m)                   {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef CTP_TRACE_WARNING1
#define CTP_TRACE_WARNING1(m,p1)                {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef CTP_TRACE_WARNING2
#define CTP_TRACE_WARNING2(m,p1,p2)             {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef CTP_TRACE_WARNING3
#define CTP_TRACE_WARNING3(m,p1,p2,p3)          {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef CTP_TRACE_WARNING4
#define CTP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef CTP_TRACE_WARNING5
#define CTP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CTP_TRACE_WARNING6
#define CTP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CTP_TRACE_EVENT0
#define CTP_TRACE_EVENT0(m)                     {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef CTP_TRACE_EVENT1
#define CTP_TRACE_EVENT1(m,p1)                  {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef CTP_TRACE_EVENT2
#define CTP_TRACE_EVENT2(m,p1,p2)               {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef CTP_TRACE_EVENT3
#define CTP_TRACE_EVENT3(m,p1,p2,p3)            {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef CTP_TRACE_EVENT4
#define CTP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef CTP_TRACE_EVENT5
#define CTP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CTP_TRACE_EVENT6
#define CTP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CTP_TRACE_DEBUG0
#define CTP_TRACE_DEBUG0(m)                     {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef CTP_TRACE_DEBUG1
#define CTP_TRACE_DEBUG1(m,p1)                  {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef CTP_TRACE_DEBUG2
#define CTP_TRACE_DEBUG2(m,p1,p2)               {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef CTP_TRACE_DEBUG3
#define CTP_TRACE_DEBUG3(m,p1,p2,p3)            {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef CTP_TRACE_DEBUG4
#define CTP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef CTP_TRACE_DEBUG5
#define CTP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CTP_TRACE_DEBUG6
#define CTP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (ctp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDH_TRACE_ERROR0
#define HIDH_TRACE_ERROR0(m)                     {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef HIDH_TRACE_ERROR1
#define HIDH_TRACE_ERROR1(m,p1)                  {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef HIDH_TRACE_ERROR2
#define HIDH_TRACE_ERROR2(m,p1,p2)               {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef HIDH_TRACE_ERROR3
#define HIDH_TRACE_ERROR3(m,p1,p2,p3)            {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef HIDH_TRACE_ERROR4
#define HIDH_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef HIDH_TRACE_ERROR5
#define HIDH_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDH_TRACE_ERROR6
#define HIDH_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDH_TRACE_WARNING0
#define HIDH_TRACE_WARNING0(m)                   {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef HIDH_TRACE_WARNING1
#define HIDH_TRACE_WARNING1(m,p1)                {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef HIDH_TRACE_WARNING2
#define HIDH_TRACE_WARNING2(m,p1,p2)             {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef HIDH_TRACE_WARNING3
#define HIDH_TRACE_WARNING3(m,p1,p2,p3)          {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef HIDH_TRACE_WARNING4
#define HIDH_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef HIDH_TRACE_WARNING5
#define HIDH_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDH_TRACE_WARNING6
#define HIDH_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDH_TRACE_API0
#define HIDH_TRACE_API0(m)                       {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef HIDH_TRACE_API1
#define HIDH_TRACE_API1(m,p1)                    {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef HIDH_TRACE_API2
#define HIDH_TRACE_API2(m,p1,p2)                 {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef HIDH_TRACE_API3
#define HIDH_TRACE_API3(m,p1,p2,p3)              {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef HIDH_TRACE_API4
#define HIDH_TRACE_API4(m,p1,p2,p3,p4)           {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef HIDH_TRACE_API5
#define HIDH_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDH_TRACE_API6
#define HIDH_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDH_TRACE_EVENT0
#define HIDH_TRACE_EVENT0(m)                     {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef HIDH_TRACE_EVENT1
#define HIDH_TRACE_EVENT1(m,p1)                  {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef HIDH_TRACE_EVENT2
#define HIDH_TRACE_EVENT2(m,p1,p2)               {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef HIDH_TRACE_EVENT3
#define HIDH_TRACE_EVENT3(m,p1,p2,p3)            {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef HIDH_TRACE_EVENT4
#define HIDH_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef HIDH_TRACE_EVENT5
#define HIDH_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDH_TRACE_EVENT6
#define HIDH_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDH_TRACE_DEBUG0
#define HIDH_TRACE_DEBUG0(m)                     {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef HIDH_TRACE_DEBUG1
#define HIDH_TRACE_DEBUG1(m,p1)                  {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef HIDH_TRACE_DEBUG2
#define HIDH_TRACE_DEBUG2(m,p1,p2)               {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef HIDH_TRACE_DEBUG3
#define HIDH_TRACE_DEBUG3(m,p1,p2,p3)            {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef HIDH_TRACE_DEBUG4
#define HIDH_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef HIDH_TRACE_DEBUG5
#define HIDH_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDH_TRACE_DEBUG6
#define HIDH_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDD_TRACE_ERROR0
#define HIDD_TRACE_ERROR0(m)                     {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef HIDD_TRACE_ERROR1
#define HIDD_TRACE_ERROR1(m,p1)                  {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef HIDD_TRACE_ERROR2
#define HIDD_TRACE_ERROR2(m,p1,p2)               {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef HIDD_TRACE_ERROR3
#define HIDD_TRACE_ERROR3(m,p1,p2,p3)            {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef HIDD_TRACE_ERROR4
#define HIDD_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef HIDD_TRACE_ERROR5
#define HIDD_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDD_TRACE_ERROR6
#define HIDD_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDD_TRACE_WARNING0
#define HIDD_TRACE_WARNING0(m)                   {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef HIDD_TRACE_WARNING1
#define HIDD_TRACE_WARNING1(m,p1)                {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef HIDD_TRACE_WARNING2
#define HIDD_TRACE_WARNING2(m,p1,p2)             {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef HIDD_TRACE_WARNING3
#define HIDD_TRACE_WARNING3(m,p1,p2,p3)          {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef HIDD_TRACE_WARNING4
#define HIDD_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef HIDD_TRACE_WARNING5
#define HIDD_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDD_TRACE_WARNING6
#define HIDD_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDD_TRACE_API0
#define HIDD_TRACE_API0(m)                       {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef HIDD_TRACE_API1
#define HIDD_TRACE_API1(m,p1)                    {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef HIDD_TRACE_API2
#define HIDD_TRACE_API2(m,p1,p2)                 {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef HIDD_TRACE_API3
#define HIDD_TRACE_API3(m,p1,p2,p3)              {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef HIDD_TRACE_API4
#define HIDD_TRACE_API4(m,p1,p2,p3,p4)           {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef HIDD_TRACE_API5
#define HIDD_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDD_TRACE_API6
#define HIDD_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDD_TRACE_EVENT0
#define HIDD_TRACE_EVENT0(m)                     {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef HIDD_TRACE_EVENT1
#define HIDD_TRACE_EVENT1(m,p1)                  {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef HIDD_TRACE_EVENT2
#define HIDD_TRACE_EVENT2(m,p1,p2)               {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef HIDD_TRACE_EVENT3
#define HIDD_TRACE_EVENT3(m,p1,p2,p3)            {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef HIDD_TRACE_EVENT4
#define HIDD_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef HIDD_TRACE_EVENT5
#define HIDD_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDD_TRACE_EVENT6
#define HIDD_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HIDD_TRACE_DEBUG0
#define HIDD_TRACE_DEBUG0(m)                     {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef HIDD_TRACE_DEBUG1
#define HIDD_TRACE_DEBUG1(m,p1)                  {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef HIDD_TRACE_DEBUG2
#define HIDD_TRACE_DEBUG2(m,p1,p2)               {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef HIDD_TRACE_DEBUG3
#define HIDD_TRACE_DEBUG3(m,p1,p2,p3)            {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef HIDD_TRACE_DEBUG4
#define HIDD_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef HIDD_TRACE_DEBUG5
#define HIDD_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HIDD_TRACE_DEBUG6
#define HIDD_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HSP2_TRACE_ERROR0
#define HSP2_TRACE_ERROR0(pcb,m)                     {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef HSP2_TRACE_ERROR1
#define HSP2_TRACE_ERROR1(pcb,m,p1)                  {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef HSP2_TRACE_ERROR2
#define HSP2_TRACE_ERROR2(pcb,m,p1,p2)               {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef HSP2_TRACE_ERROR3
#define HSP2_TRACE_ERROR3(pcb,m,p1,p2,p3)            {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef HSP2_TRACE_ERROR4
#define HSP2_TRACE_ERROR4(pcb,m,p1,p2,p3,p4)         {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef HSP2_TRACE_ERROR5
#define HSP2_TRACE_ERROR5(pcb,m,p1,p2,p3,p4,p5)      {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HSP2_TRACE_ERROR6
#define HSP2_TRACE_ERROR6(pcb,m,p1,p2,p3,p4,p5,p6)   {if (pcb->trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HSP2_TRACE_WARNING0
#define HSP2_TRACE_WARNING0(pcb,m)                   {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef HSP2_TRACE_WARNING1
#define HSP2_TRACE_WARNING1(pcb,m,p1)                {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef HSP2_TRACE_WARNING2
#define HSP2_TRACE_WARNING2(pcb,m,p1,p2)             {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef HSP2_TRACE_WARNING3
#define HSP2_TRACE_WARNING3(pcb,m,p1,p2,p3)          {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef HSP2_TRACE_WARNING4
#define HSP2_TRACE_WARNING4(pcb,m,p1,p2,p3,p4)       {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef HSP2_TRACE_WARNING5
#define HSP2_TRACE_WARNING5(pcb,m,p1,p2,p3,p4,p5)    {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HSP2_TRACE_WARNING6
#define HSP2_TRACE_WARNING6(pcb,m,p1,p2,p3,p4,p5,p6) {if (pcb->trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HSP2_TRACE_API0
#define HSP2_TRACE_API0(pcb,m)                       {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef HSP2_TRACE_API1
#define HSP2_TRACE_API1(pcb,m,p1)                    {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef HSP2_TRACE_API2
#define HSP2_TRACE_API2(pcb,m,p1,p2)                 {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef HSP2_TRACE_API3
#define HSP2_TRACE_API3(pcb,m,p1,p2,p3)              {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef HSP2_TRACE_API4
#define HSP2_TRACE_API4(pcb,m,p1,p2,p3,p4)           {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef HSP2_TRACE_API5
#define HSP2_TRACE_API5(pcb,m,p1,p2,p3,p4,p5)        {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HSP2_TRACE_API6
#define HSP2_TRACE_API6(pcb,m,p1,p2,p3,p4,p5,p6)     {if (pcb->trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HSP2_TRACE_EVENT0
#define HSP2_TRACE_EVENT0(pcb,m)                     {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef HSP2_TRACE_EVENT1
#define HSP2_TRACE_EVENT1(pcb,m,p1)                  {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef HSP2_TRACE_EVENT2
#define HSP2_TRACE_EVENT2(pcb,m,p1,p2)               {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef HSP2_TRACE_EVENT3
#define HSP2_TRACE_EVENT3(pcb,m,p1,p2,p3)            {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef HSP2_TRACE_EVENT4
#define HSP2_TRACE_EVENT4(pcb,m,p1,p2,p3,p4)         {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef HSP2_TRACE_EVENT5
#define HSP2_TRACE_EVENT5(pcb,m,p1,p2,p3,p4,p5)      {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HSP2_TRACE_EVENT6
#define HSP2_TRACE_EVENT6(pcb,m,p1,p2,p3,p4,p5,p6)   {if (pcb->trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HSP2_TRACE_DEBUG0
#define HSP2_TRACE_DEBUG0(pcb,m)                     {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef HSP2_TRACE_DEBUG1
#define HSP2_TRACE_DEBUG1(pcb,m,p1)                  {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef HSP2_TRACE_DEBUG2
#define HSP2_TRACE_DEBUG2(pcb,m,p1,p2)               {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef HSP2_TRACE_DEBUG3
#define HSP2_TRACE_DEBUG3(pcb,m,p1,p2,p3)            {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef HSP2_TRACE_DEBUG4
#define HSP2_TRACE_DEBUG4(pcb,m,p1,p2,p3,p4)         {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef HSP2_TRACE_DEBUG5
#define HSP2_TRACE_DEBUG5(pcb,m,p1,p2,p3,p4,p5)      {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HSP2_TRACE_DEBUG6
#define HSP2_TRACE_DEBUG6(pcb,m,p1,p2,p3,p4,p5,p6)   {if (pcb->trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HSP2), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFC_TRACE_ERROR0
#define NFC_TRACE_ERROR0(m)                     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef NFC_TRACE_ERROR1
#define NFC_TRACE_ERROR1(m,p1)                  {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef NFC_TRACE_ERROR2
#define NFC_TRACE_ERROR2(m,p1,p2)               {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef NFC_TRACE_ERROR3
#define NFC_TRACE_ERROR3(m,p1,p2,p3)            {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef NFC_TRACE_ERROR4
#define NFC_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef NFC_TRACE_ERROR5
#define NFC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFC_TRACE_ERROR6
#define NFC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFC_TRACE_WARNING0
#define NFC_TRACE_WARNING0(m)                   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef NFC_TRACE_WARNING1
#define NFC_TRACE_WARNING1(m,p1)                {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef NFC_TRACE_WARNING2
#define NFC_TRACE_WARNING2(m,p1,p2)             {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef NFC_TRACE_WARNING3
#define NFC_TRACE_WARNING3(m,p1,p2,p3)          {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef NFC_TRACE_WARNING4
#define NFC_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef NFC_TRACE_WARNING5
#define NFC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFC_TRACE_WARNING6
#define NFC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFC_TRACE_API0
#define NFC_TRACE_API0(m)                       {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef NFC_TRACE_API1
#define NFC_TRACE_API1(m,p1)                    {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef NFC_TRACE_API2
#define NFC_TRACE_API2(m,p1,p2)                 {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef NFC_TRACE_API3
#define NFC_TRACE_API3(m,p1,p2,p3)              {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef NFC_TRACE_API4
#define NFC_TRACE_API4(m,p1,p2,p3,p4)           {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef NFC_TRACE_API5
#define NFC_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFC_TRACE_API6
#define NFC_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFC_TRACE_EVENT0
#define NFC_TRACE_EVENT0(m)                     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef NFC_TRACE_EVENT1
#define NFC_TRACE_EVENT1(m,p1)                  {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef NFC_TRACE_EVENT2
#define NFC_TRACE_EVENT2(m,p1,p2)               {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef NFC_TRACE_EVENT3
#define NFC_TRACE_EVENT3(m,p1,p2,p3)            {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef NFC_TRACE_EVENT4
#define NFC_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef NFC_TRACE_EVENT5
#define NFC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFC_TRACE_EVENT6
#define NFC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFC_TRACE_DEBUG0
#define NFC_TRACE_DEBUG0(m)                     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef NFC_TRACE_DEBUG1
#define NFC_TRACE_DEBUG1(m,p1)                  {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef NFC_TRACE_DEBUG2
#define NFC_TRACE_DEBUG2(m,p1,p2)               {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef NFC_TRACE_DEBUG3
#define NFC_TRACE_DEBUG3(m,p1,p2,p3)            {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef NFC_TRACE_DEBUG4
#define NFC_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef NFC_TRACE_DEBUG5
#define NFC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFC_TRACE_DEBUG6
#define NFC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NCI_TRACE_ERROR0
#define NCI_TRACE_ERROR0(m)                     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef NCI_TRACE_ERROR1
#define NCI_TRACE_ERROR1(m,p1)                  {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef NCI_TRACE_ERROR2
#define NCI_TRACE_ERROR2(m,p1,p2)               {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef NCI_TRACE_ERROR3
#define NCI_TRACE_ERROR3(m,p1,p2,p3)            {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef NCI_TRACE_ERROR4
#define NCI_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef NCI_TRACE_ERROR5
#define NCI_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NCI_TRACE_ERROR6
#define NCI_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NCI_TRACE_WARNING0
#define NCI_TRACE_WARNING0(m)                   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef NCI_TRACE_WARNING1
#define NCI_TRACE_WARNING1(m,p1)                {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef NCI_TRACE_WARNING2
#define NCI_TRACE_WARNING2(m,p1,p2)             {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef NCI_TRACE_WARNING3
#define NCI_TRACE_WARNING3(m,p1,p2,p3)          {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef NCI_TRACE_WARNING4
#define NCI_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef NCI_TRACE_WARNING5
#define NCI_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NCI_TRACE_WARNING6
#define NCI_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NCI_TRACE_API0
#define NCI_TRACE_API0(m)                       {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef NCI_TRACE_API1
#define NCI_TRACE_API1(m,p1)                    {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef NCI_TRACE_API2
#define NCI_TRACE_API2(m,p1,p2)                 {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef NCI_TRACE_API3
#define NCI_TRACE_API3(m,p1,p2,p3)              {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef NCI_TRACE_API4
#define NCI_TRACE_API4(m,p1,p2,p3,p4)           {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef NCI_TRACE_API5
#define NCI_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NCI_TRACE_API6
#define NCI_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NCI_TRACE_EVENT0
#define NCI_TRACE_EVENT0(m)                     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef NCI_TRACE_EVENT1
#define NCI_TRACE_EVENT1(m,p1)                  {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef NCI_TRACE_EVENT2
#define NCI_TRACE_EVENT2(m,p1,p2)               {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef NCI_TRACE_EVENT3
#define NCI_TRACE_EVENT3(m,p1,p2,p3)            {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef NCI_TRACE_EVENT4
#define NCI_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef NCI_TRACE_EVENT5
#define NCI_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NCI_TRACE_EVENT6
#define NCI_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NCI_TRACE_DEBUG0
#define NCI_TRACE_DEBUG0(m)                     {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef NCI_TRACE_DEBUG1
#define NCI_TRACE_DEBUG1(m,p1)                  {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef NCI_TRACE_DEBUG2
#define NCI_TRACE_DEBUG2(m,p1,p2)               {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef NCI_TRACE_DEBUG3
#define NCI_TRACE_DEBUG3(m,p1,p2,p3)            {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef NCI_TRACE_DEBUG4
#define NCI_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef NCI_TRACE_DEBUG5
#define NCI_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NCI_TRACE_DEBUG6
#define NCI_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (nfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NCI), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RW_TRACE_ERROR0
#define RW_TRACE_ERROR0(m)                     {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef RW_TRACE_ERROR1
#define RW_TRACE_ERROR1(m,p1)                  {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef RW_TRACE_ERROR2
#define RW_TRACE_ERROR2(m,p1,p2)               {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef RW_TRACE_ERROR3
#define RW_TRACE_ERROR3(m,p1,p2,p3)            {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef RW_TRACE_ERROR4
#define RW_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef RW_TRACE_ERROR5
#define RW_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RW_TRACE_ERROR6
#define RW_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (rw_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RW_TRACE_WARNING0
#define RW_TRACE_WARNING0(m)                   {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef RW_TRACE_WARNING1
#define RW_TRACE_WARNING1(m,p1)                {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef RW_TRACE_WARNING2
#define RW_TRACE_WARNING2(m,p1,p2)             {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef RW_TRACE_WARNING3
#define RW_TRACE_WARNING3(m,p1,p2,p3)          {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef RW_TRACE_WARNING4
#define RW_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef RW_TRACE_WARNING5
#define RW_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RW_TRACE_WARNING6
#define RW_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (rw_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RW_TRACE_API0
#define RW_TRACE_API0(m)                       {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef RW_TRACE_API1
#define RW_TRACE_API1(m,p1)                    {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef RW_TRACE_API2
#define RW_TRACE_API2(m,p1,p2)                 {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef RW_TRACE_API3
#define RW_TRACE_API3(m,p1,p2,p3)              {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef RW_TRACE_API4
#define RW_TRACE_API4(m,p1,p2,p3,p4)           {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef RW_TRACE_API5
#define RW_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RW_TRACE_API6
#define RW_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (rw_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RW_TRACE_EVENT0
#define RW_TRACE_EVENT0(m)                     {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef RW_TRACE_EVENT1
#define RW_TRACE_EVENT1(m,p1)                  {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef RW_TRACE_EVENT2
#define RW_TRACE_EVENT2(m,p1,p2)               {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef RW_TRACE_EVENT3
#define RW_TRACE_EVENT3(m,p1,p2,p3)            {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef RW_TRACE_EVENT4
#define RW_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef RW_TRACE_EVENT5
#define RW_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RW_TRACE_EVENT6
#define RW_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (rw_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RW_TRACE_DEBUG0
#define RW_TRACE_DEBUG0(m)                     {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef RW_TRACE_DEBUG1
#define RW_TRACE_DEBUG1(m,p1)                  {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef RW_TRACE_DEBUG2
#define RW_TRACE_DEBUG2(m,p1,p2)               {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef RW_TRACE_DEBUG3
#define RW_TRACE_DEBUG3(m,p1,p2,p3)            {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef RW_TRACE_DEBUG4
#define RW_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef RW_TRACE_DEBUG5
#define RW_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef RW_TRACE_DEBUG6
#define RW_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (rw_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_RW), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CE_TRACE_ERROR0
#define CE_TRACE_ERROR0(m)                     {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef CE_TRACE_ERROR1
#define CE_TRACE_ERROR1(m,p1)                  {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef CE_TRACE_ERROR2
#define CE_TRACE_ERROR2(m,p1,p2)               {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef CE_TRACE_ERROR3
#define CE_TRACE_ERROR3(m,p1,p2,p3)            {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef CE_TRACE_ERROR4
#define CE_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef CE_TRACE_ERROR5
#define CE_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CE_TRACE_ERROR6
#define CE_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (ce_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CE_TRACE_WARNING0
#define CE_TRACE_WARNING0(m)                   {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef CE_TRACE_WARNING1
#define CE_TRACE_WARNING1(m,p1)                {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef CE_TRACE_WARNING2
#define CE_TRACE_WARNING2(m,p1,p2)             {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef CE_TRACE_WARNING3
#define CE_TRACE_WARNING3(m,p1,p2,p3)          {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef CE_TRACE_WARNING4
#define CE_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef CE_TRACE_WARNING5
#define CE_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CE_TRACE_WARNING6
#define CE_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (ce_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CE_TRACE_API0
#define CE_TRACE_API0(m)                       {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef CE_TRACE_API1
#define CE_TRACE_API1(m,p1)                    {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef CE_TRACE_API2
#define CE_TRACE_API2(m,p1,p2)                 {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef CE_TRACE_API3
#define CE_TRACE_API3(m,p1,p2,p3)              {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef CE_TRACE_API4
#define CE_TRACE_API4(m,p1,p2,p3,p4)           {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef CE_TRACE_API5
#define CE_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CE_TRACE_API6
#define CE_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (ce_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CE_TRACE_EVENT0
#define CE_TRACE_EVENT0(m)                     {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef CE_TRACE_EVENT1
#define CE_TRACE_EVENT1(m,p1)                  {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef CE_TRACE_EVENT2
#define CE_TRACE_EVENT2(m,p1,p2)               {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef CE_TRACE_EVENT3
#define CE_TRACE_EVENT3(m,p1,p2,p3)            {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef CE_TRACE_EVENT4
#define CE_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef CE_TRACE_EVENT5
#define CE_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CE_TRACE_EVENT6
#define CE_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (ce_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef CE_TRACE_DEBUG0
#define CE_TRACE_DEBUG0(m)                     {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef CE_TRACE_DEBUG1
#define CE_TRACE_DEBUG1(m,p1)                  {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef CE_TRACE_DEBUG2
#define CE_TRACE_DEBUG2(m,p1,p2)               {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef CE_TRACE_DEBUG3
#define CE_TRACE_DEBUG3(m,p1,p2,p3)            {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef CE_TRACE_DEBUG4
#define CE_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef CE_TRACE_DEBUG5
#define CE_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef CE_TRACE_DEBUG6
#define CE_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (ce_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_CE), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NDEF_TRACE_ERROR0
#define NDEF_TRACE_ERROR0(m)                     {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef NDEF_TRACE_ERROR1
#define NDEF_TRACE_ERROR1(m,p1)                  {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef NDEF_TRACE_ERROR2
#define NDEF_TRACE_ERROR2(m,p1,p2)               {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef NDEF_TRACE_ERROR3
#define NDEF_TRACE_ERROR3(m,p1,p2,p3)            {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef NDEF_TRACE_ERROR4
#define NDEF_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef NDEF_TRACE_ERROR5
#define NDEF_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NDEF_TRACE_ERROR6
#define NDEF_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NDEF_TRACE_WARNING0
#define NDEF_TRACE_WARNING0(m)                   {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef NDEF_TRACE_WARNING1
#define NDEF_TRACE_WARNING1(m,p1)                {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef NDEF_TRACE_WARNING2
#define NDEF_TRACE_WARNING2(m,p1,p2)             {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef NDEF_TRACE_WARNING3
#define NDEF_TRACE_WARNING3(m,p1,p2,p3)          {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef NDEF_TRACE_WARNING4
#define NDEF_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef NDEF_TRACE_WARNING5
#define NDEF_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NDEF_TRACE_WARNING6
#define NDEF_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NDEF_TRACE_API0
#define NDEF_TRACE_API0(m)                       {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef NDEF_TRACE_API1
#define NDEF_TRACE_API1(m,p1)                    {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef NDEF_TRACE_API2
#define NDEF_TRACE_API2(m,p1,p2)                 {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef NDEF_TRACE_API3
#define NDEF_TRACE_API3(m,p1,p2,p3)              {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef NDEF_TRACE_API4
#define NDEF_TRACE_API4(m,p1,p2,p3,p4)           {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef NDEF_TRACE_API5
#define NDEF_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NDEF_TRACE_API6
#define NDEF_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NDEF_TRACE_EVENT0
#define NDEF_TRACE_EVENT0(m)                     {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef NDEF_TRACE_EVENT1
#define NDEF_TRACE_EVENT1(m,p1)                  {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef NDEF_TRACE_EVENT2
#define NDEF_TRACE_EVENT2(m,p1,p2)               {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef NDEF_TRACE_EVENT3
#define NDEF_TRACE_EVENT3(m,p1,p2,p3)            {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef NDEF_TRACE_EVENT4
#define NDEF_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef NDEF_TRACE_EVENT5
#define NDEF_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NDEF_TRACE_EVENT6
#define NDEF_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NDEF_TRACE_DEBUG0
#define NDEF_TRACE_DEBUG0(m)                     {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef NDEF_TRACE_DEBUG1
#define NDEF_TRACE_DEBUG1(m,p1)                  {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef NDEF_TRACE_DEBUG2
#define NDEF_TRACE_DEBUG2(m,p1,p2)               {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef NDEF_TRACE_DEBUG3
#define NDEF_TRACE_DEBUG3(m,p1,p2,p3)            {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef NDEF_TRACE_DEBUG4
#define NDEF_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef NDEF_TRACE_DEBUG5
#define NDEF_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NDEF_TRACE_DEBUG6
#define NDEF_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (ndef_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NDEF), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFA_TRACE_ERROR0
#define NFA_TRACE_ERROR0(m)                     {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef NFA_TRACE_ERROR1
#define NFA_TRACE_ERROR1(m,p1)                  {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef NFA_TRACE_ERROR2
#define NFA_TRACE_ERROR2(m,p1,p2)               {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef NFA_TRACE_ERROR3
#define NFA_TRACE_ERROR3(m,p1,p2,p3)            {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef NFA_TRACE_ERROR4
#define NFA_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef NFA_TRACE_ERROR5
#define NFA_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFA_TRACE_ERROR6
#define NFA_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFA_TRACE_WARNING0
#define NFA_TRACE_WARNING0(m)                   {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef NFA_TRACE_WARNING1
#define NFA_TRACE_WARNING1(m,p1)                {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef NFA_TRACE_WARNING2
#define NFA_TRACE_WARNING2(m,p1,p2)             {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef NFA_TRACE_WARNING3
#define NFA_TRACE_WARNING3(m,p1,p2,p3)          {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef NFA_TRACE_WARNING4
#define NFA_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef NFA_TRACE_WARNING5
#define NFA_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFA_TRACE_WARNING6
#define NFA_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFA_TRACE_API0
#define NFA_TRACE_API0(m)                       {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef NFA_TRACE_API1
#define NFA_TRACE_API1(m,p1)                    {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef NFA_TRACE_API2
#define NFA_TRACE_API2(m,p1,p2)                 {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef NFA_TRACE_API3
#define NFA_TRACE_API3(m,p1,p2,p3)              {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef NFA_TRACE_API4
#define NFA_TRACE_API4(m,p1,p2,p3,p4)           {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef NFA_TRACE_API5
#define NFA_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFA_TRACE_API6
#define NFA_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFA_TRACE_EVENT0
#define NFA_TRACE_EVENT0(m)                     {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef NFA_TRACE_EVENT1
#define NFA_TRACE_EVENT1(m,p1)                  {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef NFA_TRACE_EVENT2
#define NFA_TRACE_EVENT2(m,p1,p2)               {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef NFA_TRACE_EVENT3
#define NFA_TRACE_EVENT3(m,p1,p2,p3)            {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef NFA_TRACE_EVENT4
#define NFA_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef NFA_TRACE_EVENT5
#define NFA_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFA_TRACE_EVENT6
#define NFA_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef NFA_TRACE_DEBUG0
#define NFA_TRACE_DEBUG0(m)                     {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef NFA_TRACE_DEBUG1
#define NFA_TRACE_DEBUG1(m,p1)                  {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef NFA_TRACE_DEBUG2
#define NFA_TRACE_DEBUG2(m,p1,p2)               {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef NFA_TRACE_DEBUG3
#define NFA_TRACE_DEBUG3(m,p1,p2,p3)            {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef NFA_TRACE_DEBUG4
#define NFA_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef NFA_TRACE_DEBUG5
#define NFA_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef NFA_TRACE_DEBUG6
#define NFA_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (nfa_sys_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_NFA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef MMI_TRACE_0
#define MMI_TRACE_0(m)
#endif
#ifndef MMI_TRACE_1
#define MMI_TRACE_1(m,p1)
#endif
#ifndef MMI_TRACE_2
#define MMI_TRACE_2(m,p1,p2)
#endif
#ifndef MMI_TRACE_3
#define MMI_TRACE_3(m,p1,p2,p3)
#endif
#ifndef MMI_TRACE_4
#define MMI_TRACE_4(m,p1,p2,p3,p4)
#endif
#ifndef MMI_TRACE_5
#define MMI_TRACE_5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MMI_TRACE_6
#define MMI_TRACE_6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MMI_DEBUG_0
#define MMI_DEBUG_0(m)                           BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m)
#endif
#ifndef MMI_DEBUG_1
#define MMI_DEBUG_1(m,p1)                        BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1)
#endif
#ifndef MMI_DEBUG_2
#define MMI_DEBUG_2(m,p1,p2)                     BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2)
#endif
#ifndef MMI_DEBUG_3
#define MMI_DEBUG_3(m,p1,p2,p3)                  BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3)
#endif
#ifndef MMI_DEBUG_4
#define MMI_DEBUG_4(m,p1,p2,p3,p4)               BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4)
#endif
#ifndef MMI_DEBUG_5
#define MMI_DEBUG_5(m,p1,p2,p3,p4,p5)            BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5)
#endif
#ifndef MMI_DEBUG_6
#define MMI_DEBUG_6(m,p1,p2,p3,p4,p5,p6)         BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MMI_WARNING_0
#define MMI_WARNING_0(m)                         BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m)
#endif
#ifndef MMI_WARNING_1
#define MMI_WARNING_1(m,p1)                      BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1)
#endif
#ifndef MMI_WARNING_2
#define MMI_WARNING_2(m,p1,p2)                   BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2)
#endif
#ifndef MMI_WARNING_3
#define MMI_WARNING_3(m,p1,p2,p3)                BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3)
#endif
#ifndef MMI_WARNING_4
#define MMI_WARNING_4(m,p1,p2,p3,p4)             BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4)
#endif
#ifndef MMI_WARNING_5
#define MMI_WARNING_5(m,p1,p2,p3,p4,p5)          BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5)
#endif
#ifndef MMI_WARNING_6
#define MMI_WARNING_6(m,p1,p2,p3,p4,p5,p6)       BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MMI_ERROR_0
#define MMI_ERROR_0(m)                           BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m)
#endif
#ifndef MMI_ERROR_1
#define MMI_ERROR_1(m,p1)                        BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1)
#endif
#ifndef MMI_ERROR_2
#define MMI_ERROR_2(m,p1,p2)                     BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2)
#endif
#ifndef MMI_ERROR_3
#define MMI_ERROR_3(m,p1,p2,p3)                  BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3)
#endif
#ifndef MMI_ERROR_4
#define MMI_ERROR_4(m,p1,p2,p3,p4)               BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4)
#endif
#ifndef MMI_ERROR_5
#define MMI_ERROR_5(m,p1,p2,p3,p4,p5)            BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5)
#endif
#ifndef MMI_ERROR_6
#define MMI_ERROR_6(m,p1,p2,p3,p4,p5,p6)         BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HID), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef TAK_TRACE_0
#define TAK_TRACE_0(m)                            MMI_Echo(m)
#endif

#ifndef MSKB_TRACE_0
#define MSKB_TRACE_0(m)                         MMI_Echo(m)
#endif
#ifndef MSKB_TRACE_1
#define MSKB_TRACE_1(m,p1)                      MMI_Echo(m,p1)
#endif
#ifndef MSKB_TRACE_2
#define MSKB_TRACE_2(m,p1,p2)                   MMI_Echo(m,p1,p2)
#endif
#ifndef MSKB_TRACE_3
#define MSKB_TRACE_3(m,p1,p2,p3)                MMI_Echo(m,p1,p2,p3)
#endif
#ifndef MSKB_TRACE_4
#define MSKB_TRACE_4(m,p1,p2,p3,p4)             MMI_Echo(m,p1,p2,p3,p4)
#endif
#ifndef MSKB_TRACE_5
#define MSKB_TRACE_5(m,p1,p2,p3,p4,p5)          MMI_Echo(m,p1,p2,p3,p4,p5)
#endif
#ifndef MSKB_TRACE_6
#define MSKB_TRACE_6(m,p1,p2,p3,p4,p5,p6)       MMI_Echo(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MSKB_DEBUG_0
#define MSKB_DEBUG_0(m)                         MMI_Echo(m)
#endif
#ifndef MSKB_DEBUG_1
#define MSKB_DEBUG_1(m,p1)                      MMI_Echo(m,p1)
#endif
#ifndef MSKB_DEBUG_2
#define MSKB_DEBUG_2(m,p1,p2)                   MMI_Echo(m,p1,p2)
#endif
#ifndef MSKB_DEBUG_3
#define MSKB_DEBUG_3(m,p1,p2,p3)                MMI_Echo(m,p1,p2,p3)
#endif
#ifndef MSKB_DEBUG_4
#define MSKB_DEBUG_4(m,p1,p2,p3,p4)             MMI_Echo(m,p1,p2,p3,p4)
#endif
#ifndef MSKB_DEBUG_5
#define MSKB_DEBUG_5(m,p1,p2,p3,p4,p5)          MMI_Echo(m,p1,p2,p3,p4,p5)
#endif
#ifndef MSKB_DEBUG_6
#define MSKB_DEBUG_6(m,p1,p2,p3,p4,p5,p6)       MMI_Echo(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MSKB_ERROR_0
#define MSKB_ERROR_0(m)                         MMI_Echo(m)
#endif
#ifndef MSKB_ERROR_1
#define MSKB_ERROR_1(m,p1)                      MMI_Echo(m,p1)
#endif
#ifndef MSKB_ERROR_2
#define MSKB_ERROR_2(m,p1,p2)                   MMI_Echo(m,p1,p2)
#endif
#ifndef MSKB_ERROR_3
#define MSKB_ERROR_3(m,p1,p2,p3)                MMI_Echo(m,p1,p2,p3)
#endif
#ifndef MSKB_ERROR_4
#define MSKB_ERROR_4(m,p1,p2,p3,p4)             MMI_Echo(m,p1,p2,p3,p4)
#endif
#ifndef MSKB_ERROR_5
#define MSKB_ERROR_5(m,p1,p2,p3,p4,p5)          MMI_Echo(m,p1,p2,p3,p4,p5)
#endif
#ifndef MSKB_ERROR_6
#define MSKB_ERROR_6(m,p1,p2,p3,p4,p5,p6)       MMI_Echo(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef DUN_TRACE_ERROR0
#define DUN_TRACE_ERROR0(m)                     {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef DUN_TRACE_ERROR1
#define DUN_TRACE_ERROR1(m,p1)                  {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef DUN_TRACE_ERROR2
#define DUN_TRACE_ERROR2(m,p1,p2)               {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef DUN_TRACE_ERROR3
#define DUN_TRACE_ERROR3(m,p1,p2,p3)            {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef DUN_TRACE_ERROR4
#define DUN_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef DUN_TRACE_ERROR5
#define DUN_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef DUN_TRACE_ERROR6
#define DUN_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (dun_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef DUN_TRACE_WARNING0
#define DUN_TRACE_WARNING0(m)                   {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef DUN_TRACE_WARNING1
#define DUN_TRACE_WARNING1(m,p1)                {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef DUN_TRACE_WARNING2
#define DUN_TRACE_WARNING2(m,p1,p2)             {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef DUN_TRACE_WARNING3
#define DUN_TRACE_WARNING3(m,p1,p2,p3)          {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef DUN_TRACE_WARNING4
#define DUN_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef DUN_TRACE_WARNING5
#define DUN_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef DUN_TRACE_WARNING6
#define DUN_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (dun_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef DUN_TRACE_API0
#define DUN_TRACE_API0(m)                       {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef DUN_TRACE_API1
#define DUN_TRACE_API1(m,p1)                    {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef DUN_TRACE_API2
#define DUN_TRACE_API2(m,p1,p2)                 {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef DUN_TRACE_API3
#define DUN_TRACE_API3(m,p1,p2,p3)              {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef DUN_TRACE_API4
#define DUN_TRACE_API4(m,p1,p2,p3,p4)           {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef DUN_TRACE_API5
#define DUN_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef DUN_TRACE_API6
#define DUN_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (dun_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef DUN_TRACE_EVENT0
#define DUN_TRACE_EVENT0(m)                     {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef DUN_TRACE_EVENT1
#define DUN_TRACE_EVENT1(m,p1)                  {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef DUN_TRACE_EVENT2
#define DUN_TRACE_EVENT2(m,p1,p2)               {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef DUN_TRACE_EVENT3
#define DUN_TRACE_EVENT3(m,p1,p2,p3)            {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef DUN_TRACE_EVENT4
#define DUN_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef DUN_TRACE_EVENT5
#define DUN_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef DUN_TRACE_EVENT6
#define DUN_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (dun_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef DUN_TRACE_DEBUG0
#define DUN_TRACE_DEBUG0(m)                     {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef DUN_TRACE_DEBUG1
#define DUN_TRACE_DEBUG1(m,p1)                  {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef DUN_TRACE_DEBUG2
#define DUN_TRACE_DEBUG2(m,p1,p2)               {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef DUN_TRACE_DEBUG3
#define DUN_TRACE_DEBUG3(m,p1,p2,p3)            {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef DUN_TRACE_DEBUG4
#define DUN_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef DUN_TRACE_DEBUG5
#define DUN_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef DUN_TRACE_DEBUG6
#define DUN_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (dun_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_DUN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRP_TRACE_ERROR0
#define HCRP_TRACE_ERROR0(m)                     {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef HCRP_TRACE_ERROR1
#define HCRP_TRACE_ERROR1(m,p1)                  {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef HCRP_TRACE_ERROR2
#define HCRP_TRACE_ERROR2(m,p1,p2)               {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef HCRP_TRACE_ERROR3
#define HCRP_TRACE_ERROR3(m,p1,p2,p3)            {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef HCRP_TRACE_ERROR4
#define HCRP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef HCRP_TRACE_ERROR5
#define HCRP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRP_TRACE_ERROR6
#define HCRP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRP_TRACE_WARNING0
#define HCRP_TRACE_WARNING0(m)                   {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef HCRP_TRACE_WARNING1
#define HCRP_TRACE_WARNING1(m,p1)                {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef HCRP_TRACE_WARNING2
#define HCRP_TRACE_WARNING2(m,p1,p2)             {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef HCRP_TRACE_WARNING3
#define HCRP_TRACE_WARNING3(m,p1,p2,p3)          {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef HCRP_TRACE_WARNING4
#define HCRP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef HCRP_TRACE_WARNING5
#define HCRP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRP_TRACE_WARNING6
#define HCRP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRP_TRACE_API0
#define HCRP_TRACE_API0(m)                       {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef HCRP_TRACE_API1
#define HCRP_TRACE_API1(m,p1)                    {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef HCRP_TRACE_API2
#define HCRP_TRACE_API2(m,p1,p2)                 {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef HCRP_TRACE_API3
#define HCRP_TRACE_API3(m,p1,p2,p3)              {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef HCRP_TRACE_API4
#define HCRP_TRACE_API4(m,p1,p2,p3,p4)           {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef HCRP_TRACE_API5
#define HCRP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRP_TRACE_API6
#define HCRP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRP_TRACE_EVENT0
#define HCRP_TRACE_EVENT0(m)                     {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef HCRP_TRACE_EVENT1
#define HCRP_TRACE_EVENT1(m,p1)                  {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef HCRP_TRACE_EVENT2
#define HCRP_TRACE_EVENT2(m,p1,p2)               {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef HCRP_TRACE_EVENT3
#define HCRP_TRACE_EVENT3(m,p1,p2,p3)            {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef HCRP_TRACE_EVENT4
#define HCRP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef HCRP_TRACE_EVENT5
#define HCRP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRP_TRACE_EVENT6
#define HCRP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRP_TRACE_DEBUG0
#define HCRP_TRACE_DEBUG0(m)                     {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef HCRP_TRACE_DEBUG1
#define HCRP_TRACE_DEBUG1(m,p1)                  {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef HCRP_TRACE_DEBUG2
#define HCRP_TRACE_DEBUG2(m,p1,p2)               {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef HCRP_TRACE_DEBUG3
#define HCRP_TRACE_DEBUG3(m,p1,p2,p3)            {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef HCRP_TRACE_DEBUG4
#define HCRP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef HCRP_TRACE_DEBUG5
#define HCRP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRP_TRACE_DEBUG6
#define HCRP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (hcrp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRPM_TRACE_ERROR0
#define HCRPM_TRACE_ERROR0(m)                     {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef HCRPM_TRACE_ERROR1
#define HCRPM_TRACE_ERROR1(m,p1)                  {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef HCRPM_TRACE_ERROR2
#define HCRPM_TRACE_ERROR2(m,p1,p2)               {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef HCRPM_TRACE_ERROR3
#define HCRPM_TRACE_ERROR3(m,p1,p2,p3)            {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef HCRPM_TRACE_ERROR4
#define HCRPM_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef HCRPM_TRACE_ERROR5
#define HCRPM_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRPM_TRACE_ERROR6
#define HCRPM_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRPM_TRACE_WARNING0
#define HCRPM_TRACE_WARNING0(m)                   {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef HCRPM_TRACE_WARNING1
#define HCRPM_TRACE_WARNING1(m,p1)                {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef HCRPM_TRACE_WARNING2
#define HCRPM_TRACE_WARNING2(m,p1,p2)             {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef HCRPM_TRACE_WARNING3
#define HCRPM_TRACE_WARNING3(m,p1,p2,p3)          {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef HCRPM_TRACE_WARNING4
#define HCRPM_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef HCRPM_TRACE_WARNING5
#define HCRPM_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRPM_TRACE_WARNING6
#define HCRPM_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRPM_TRACE_API0
#define HCRPM_TRACE_API0(m)                       {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef HCRPM_TRACE_API1
#define HCRPM_TRACE_API1(m,p1)                    {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef HCRPM_TRACE_API2
#define HCRPM_TRACE_API2(m,p1,p2)                 {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef HCRPM_TRACE_API3
#define HCRPM_TRACE_API3(m,p1,p2,p3)              {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef HCRPM_TRACE_API4
#define HCRPM_TRACE_API4(m,p1,p2,p3,p4)           {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef HCRPM_TRACE_API5
#define HCRPM_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRPM_TRACE_API6
#define HCRPM_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRPM_TRACE_EVENT0
#define HCRPM_TRACE_EVENT0(m)                     {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef HCRPM_TRACE_EVENT1
#define HCRPM_TRACE_EVENT1(m,p1)                  {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef HCRPM_TRACE_EVENT2
#define HCRPM_TRACE_EVENT2(m,p1,p2)               {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef HCRPM_TRACE_EVENT3
#define HCRPM_TRACE_EVENT3(m,p1,p2,p3)            {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef HCRPM_TRACE_EVENT4
#define HCRPM_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef HCRPM_TRACE_EVENT5
#define HCRPM_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRPM_TRACE_EVENT6
#define HCRPM_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef HCRPM_TRACE_DEBUG0
#define HCRPM_TRACE_DEBUG0(m)                     {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef HCRPM_TRACE_DEBUG1
#define HCRPM_TRACE_DEBUG1(m,p1)                  {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef HCRPM_TRACE_DEBUG2
#define HCRPM_TRACE_DEBUG2(m,p1,p2)               {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef HCRPM_TRACE_DEBUG3
#define HCRPM_TRACE_DEBUG3(m,p1,p2,p3)            {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef HCRPM_TRACE_DEBUG4
#define HCRPM_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef HCRPM_TRACE_DEBUG5
#define HCRPM_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef HCRPM_TRACE_DEBUG6
#define HCRPM_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (hcrpm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_HCRP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef RPC_TRACE_ERROR0
#define RPC_TRACE_ERROR0(m)                      {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), (m));}
#endif
#ifndef RPC_TRACE_ERROR1
#define RPC_TRACE_ERROR1(m,p1)                   {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), \
                                                        (m), (UINT32)(p1));}
#endif
#ifndef RPC_TRACE_ERROR2
#define RPC_TRACE_ERROR2(m,p1,p2)                {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), \
                                                        (m), (UINT32)(p1), (UINT32)(p2));}
#endif
#ifndef RPC_TRACE_ERROR3
#define RPC_TRACE_ERROR3(m,p1,p2,p3)             {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3));}
#endif
#ifndef RPC_TRACE_ERROR4
#define RPC_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4));}
#endif
#ifndef RPC_TRACE_ERROR5
#define RPC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5));}
#endif
#ifndef RPC_TRACE_ERROR6
#define RPC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (rpc_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_ERROR), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5), (UINT32)(p6));}
#endif

#ifndef RPC_TRACE_WARNING0
#define RPC_TRACE_WARNING0(m)                    {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), (m));}
#endif
#ifndef RPC_TRACE_WARNING1
#define RPC_TRACE_WARNING1(m,p1)                 {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), \
                                                        (m), (UINT32)(p1));}
#endif
#ifndef RPC_TRACE_WARNING2
#define RPC_TRACE_WARNING2(m,p1,p2)              {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), \
                                                        (m), (UINT32)(p1), (UINT32)(p2));}
#endif
#ifndef RPC_TRACE_WARNING3
#define RPC_TRACE_WARNING3(m,p1,p2,p3)           {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3));}
#endif
#ifndef RPC_TRACE_WARNING4
#define RPC_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4));}
#endif
#ifndef RPC_TRACE_WARNING5
#define RPC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5));}
#endif
#ifndef RPC_TRACE_WARNING6
#define RPC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (rpc_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_WARNING), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5), (UINT32)(p6));}
#endif

#ifndef RPC_TRACE_API0
#define RPC_TRACE_API0(m)                        {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), (m));}
#endif
#ifndef RPC_TRACE_API1
#define RPC_TRACE_API1(m,p1)                     {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), \
                                                        (m), (UINT32)(p1));}
#endif
#ifndef RPC_TRACE_API2
#define RPC_TRACE_API2(m,p1,p2)                  {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), \
                                                        (m), (UINT32)(p1), (UINT32)(p2));}
#endif
#ifndef RPC_TRACE_API3
#define RPC_TRACE_API3(m,p1,p2,p3)               {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3));}
#endif
#ifndef RPC_TRACE_API4
#define RPC_TRACE_API4(m,p1,p2,p3,p4)            {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4));}
#endif
#ifndef RPC_TRACE_API5
#define RPC_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5));}
#endif
#ifndef RPC_TRACE_API6
#define RPC_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (rpc_trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_API), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5), (UINT32)(p6));}
#endif

#ifndef RPC_TRACE_EVENT0
#define RPC_TRACE_EVENT0(m)                      {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), (m));}
#endif
#ifndef RPC_TRACE_EVENT1
#define RPC_TRACE_EVENT1(m,p1)                   {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), \
                                                        (m), (UINT32)(p1));}
#endif
#ifndef RPC_TRACE_EVENT2
#define RPC_TRACE_EVENT2(m,p1,p2)                {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), \
                                                        (m), (UINT32)(p1), (UINT32)(p2));}
#endif
#ifndef RPC_TRACE_EVENT3
#define RPC_TRACE_EVENT3(m,p1,p2,p3)             {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3));}
#endif
#ifndef RPC_TRACE_EVENT4
#define RPC_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4));}
#endif
#ifndef RPC_TRACE_EVENT5
#define RPC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5));}
#endif
#ifndef RPC_TRACE_EVENT6
#define RPC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (rpc_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_EVENT), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5), (UINT32)(p6));}
#endif

#ifndef RPC_TRACE_DEBUG0
#define RPC_TRACE_DEBUG0(m)                      {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), (m));}
#endif
#ifndef RPC_TRACE_DEBUG1
#define RPC_TRACE_DEBUG1(m,p1)                   {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), \
                                                        (m), (UINT32)(p1));}
#endif
#ifndef RPC_TRACE_DEBUG2
#define RPC_TRACE_DEBUG2(m,p1,p2)                {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), \
                                                        (m), (UINT32)(p1), (UINT32)(p2));}
#endif
#ifndef RPC_TRACE_DEBUG3
#define RPC_TRACE_DEBUG3(m,p1,p2,p3)             {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3));}
#endif
#ifndef RPC_TRACE_DEBUG4
#define RPC_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4));}
#endif
#ifndef RPC_TRACE_DEBUG5
#define RPC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5));}
#endif
#ifndef RPC_TRACE_DEBUG6
#define RPC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (rpc_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_CTRL(TRACE_CTRL_GENERAL) | TRACE_LAYER(TRACE_LAYER_NONE) | TRACE_ORG_RPC | TRACE_TYPE(TRACE_TYPE_DEBUG), \
                                                        (m), (UINT32)(p1), (UINT32)(p2), (UINT32)(p3), (UINT32)(p4), (UINT32)(p5), (UINT32)(p6));}
#endif

#ifndef BNEP_TRACE_ERROR0
#define BNEP_TRACE_ERROR0(m)                     {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef BNEP_TRACE_ERROR1
#define BNEP_TRACE_ERROR1(m,p1)                  {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef BNEP_TRACE_ERROR2
#define BNEP_TRACE_ERROR2(m,p1,p2)               {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef BNEP_TRACE_ERROR3
#define BNEP_TRACE_ERROR3(m,p1,p2,p3)            {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef BNEP_TRACE_ERROR4
#define BNEP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef BNEP_TRACE_ERROR5
#define BNEP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BNEP_TRACE_ERROR6
#define BNEP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BNEP_TRACE_WARNING0
#define BNEP_TRACE_WARNING0(m)                   {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef BNEP_TRACE_WARNING1
#define BNEP_TRACE_WARNING1(m,p1)                {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef BNEP_TRACE_WARNING2
#define BNEP_TRACE_WARNING2(m,p1,p2)             {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef BNEP_TRACE_WARNING3
#define BNEP_TRACE_WARNING3(m,p1,p2,p3)          {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef BNEP_TRACE_WARNING4
#define BNEP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef BNEP_TRACE_WARNING5
#define BNEP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BNEP_TRACE_WARNING6
#define BNEP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BNEP_TRACE_API0
#define BNEP_TRACE_API0(m)                       {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef BNEP_TRACE_API1
#define BNEP_TRACE_API1(m,p1)                    {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef BNEP_TRACE_API2
#define BNEP_TRACE_API2(m,p1,p2)                 {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef BNEP_TRACE_API3
#define BNEP_TRACE_API3(m,p1,p2,p3)              {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef BNEP_TRACE_API4
#define BNEP_TRACE_API4(m,p1,p2,p3,p4)           {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef BNEP_TRACE_API5
#define BNEP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BNEP_TRACE_API6
#define BNEP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BNEP_TRACE_EVENT0
#define BNEP_TRACE_EVENT0(m)                     {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef BNEP_TRACE_EVENT1
#define BNEP_TRACE_EVENT1(m,p1)                  {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef BNEP_TRACE_EVENT2
#define BNEP_TRACE_EVENT2(m,p1,p2)               {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef BNEP_TRACE_EVENT3
#define BNEP_TRACE_EVENT3(m,p1,p2,p3)            {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef BNEP_TRACE_EVENT4
#define BNEP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef BNEP_TRACE_EVENT5
#define BNEP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BNEP_TRACE_EVENT6
#define BNEP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef BNEP_TRACE_DEBUG0
#define BNEP_TRACE_DEBUG0(m)                     {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef BNEP_TRACE_DEBUG1
#define BNEP_TRACE_DEBUG1(m,p1)                  {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef BNEP_TRACE_DEBUG2
#define BNEP_TRACE_DEBUG2(m,p1,p2)               {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef BNEP_TRACE_DEBUG3
#define BNEP_TRACE_DEBUG3(m,p1,p2,p3)            {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef BNEP_TRACE_DEBUG4
#define BNEP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef BNEP_TRACE_DEBUG5
#define BNEP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef BNEP_TRACE_DEBUG6
#define BNEP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (bnep_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_BNEP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef PAN_TRACE_ERROR0
#define PAN_TRACE_ERROR0(m)                     {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef PAN_TRACE_ERROR1
#define PAN_TRACE_ERROR1(m,p1)                  {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef PAN_TRACE_ERROR2
#define PAN_TRACE_ERROR2(m,p1,p2)               {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef PAN_TRACE_ERROR3
#define PAN_TRACE_ERROR3(m,p1,p2,p3)            {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef PAN_TRACE_ERROR4
#define PAN_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef PAN_TRACE_ERROR5
#define PAN_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef PAN_TRACE_ERROR6
#define PAN_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (pan_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef PAN_TRACE_WARNING0
#define PAN_TRACE_WARNING0(m)                   {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef PAN_TRACE_WARNING1
#define PAN_TRACE_WARNING1(m,p1)                {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef PAN_TRACE_WARNING2
#define PAN_TRACE_WARNING2(m,p1,p2)             {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef PAN_TRACE_WARNING3
#define PAN_TRACE_WARNING3(m,p1,p2,p3)          {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef PAN_TRACE_WARNING4
#define PAN_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef PAN_TRACE_WARNING5
#define PAN_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef PAN_TRACE_WARNING6
#define PAN_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (pan_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef PAN_TRACE_API0
#define PAN_TRACE_API0(m)                       {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef PAN_TRACE_API1
#define PAN_TRACE_API1(m,p1)                    {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef PAN_TRACE_API2
#define PAN_TRACE_API2(m,p1,p2)                 {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef PAN_TRACE_API3
#define PAN_TRACE_API3(m,p1,p2,p3)              {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef PAN_TRACE_API4
#define PAN_TRACE_API4(m,p1,p2,p3,p4)           {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef PAN_TRACE_API5
#define PAN_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef PAN_TRACE_API6
#define PAN_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (pan_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef PAN_TRACE_EVENT0
#define PAN_TRACE_EVENT0(m)                     {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef PAN_TRACE_EVENT1
#define PAN_TRACE_EVENT1(m,p1)                  {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef PAN_TRACE_EVENT2
#define PAN_TRACE_EVENT2(m,p1,p2)               {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef PAN_TRACE_EVENT3
#define PAN_TRACE_EVENT3(m,p1,p2,p3)            {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef PAN_TRACE_EVENT4
#define PAN_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef PAN_TRACE_EVENT5
#define PAN_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef PAN_TRACE_EVENT6
#define PAN_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (pan_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef PAN_TRACE_DEBUG0
#define PAN_TRACE_DEBUG0(m)                     {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef PAN_TRACE_DEBUG1
#define PAN_TRACE_DEBUG1(m,p1)                  {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef PAN_TRACE_DEBUG2
#define PAN_TRACE_DEBUG2(m,p1,p2)               {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef PAN_TRACE_DEBUG3
#define PAN_TRACE_DEBUG3(m,p1,p2,p3)            {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef PAN_TRACE_DEBUG4
#define PAN_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef PAN_TRACE_DEBUG5
#define PAN_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef PAN_TRACE_DEBUG6
#define PAN_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (pan_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_PAN), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SAP_TRACE_ERROR0
#define SAP_TRACE_ERROR0(m)                     {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef SAP_TRACE_ERROR1
#define SAP_TRACE_ERROR1(m,p1)                  {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m, p1);}
#endif
#ifndef SAP_TRACE_ERROR2
#define SAP_TRACE_ERROR2(m,p1,p2)               {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef SAP_TRACE_ERROR3
#define SAP_TRACE_ERROR3(m,p1,p2,p3)            {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef SAP_TRACE_ERROR4
#define SAP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef SAP_TRACE_ERROR5
#define SAP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SAP_TRACE_ERROR6
#define SAP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (sap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SAP_TRACE_WARNING0
#define SAP_TRACE_WARNING0(m)                   {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef SAP_TRACE_WARNING1
#define SAP_TRACE_WARNING1(m,p1)                {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef SAP_TRACE_WARNING2
#define SAP_TRACE_WARNING2(m,p1,p2)             {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef SAP_TRACE_WARNING3
#define SAP_TRACE_WARNING3(m,p1,p2,p3)          {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef SAP_TRACE_WARNING4
#define SAP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef SAP_TRACE_WARNING5
#define SAP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SAP_TRACE_WARNING6
#define SAP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (sap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SAP_TRACE_API0
#define SAP_TRACE_API0(m)                       {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef SAP_TRACE_API1
#define SAP_TRACE_API1(m,p1)                    {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m, p1);}
#endif
#ifndef SAP_TRACE_API2
#define SAP_TRACE_API2(m,p1,p2)                 {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef SAP_TRACE_API3
#define SAP_TRACE_API3(m,p1,p2,p3)              {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef SAP_TRACE_API4
#define SAP_TRACE_API4(m,p1,p2,p3,p4)           {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef SAP_TRACE_API5
#define SAP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SAP_TRACE_API6
#define SAP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (sap_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SAP_TRACE_EVENT0
#define SAP_TRACE_EVENT0(m)                     {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef SAP_TRACE_EVENT1
#define SAP_TRACE_EVENT1(m,p1)                  {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef SAP_TRACE_EVENT2
#define SAP_TRACE_EVENT2(m,p1,p2)               {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef SAP_TRACE_EVENT3
#define SAP_TRACE_EVENT3(m,p1,p2,p3)            {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef SAP_TRACE_EVENT4
#define SAP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef SAP_TRACE_EVENT5
#define SAP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SAP_TRACE_EVENT6
#define SAP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (sap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SAP_TRACE_DEBUG0
#define SAP_TRACE_DEBUG0(m)                     {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef SAP_TRACE_DEBUG1
#define SAP_TRACE_DEBUG1(m,p1)                  {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef SAP_TRACE_DEBUG2
#define SAP_TRACE_DEBUG2(m,p1,p2)               {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef SAP_TRACE_DEBUG3
#define SAP_TRACE_DEBUG3(m,p1,p2,p3)            {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef SAP_TRACE_DEBUG4
#define SAP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef SAP_TRACE_DEBUG5
#define SAP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SAP_TRACE_DEBUG6
#define SAP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (sap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SAP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OPP_TRACE_ERROR0
#define OPP_TRACE_ERROR0(m)                      {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef OPP_TRACE_ERROR1
#define OPP_TRACE_ERROR1(m,p1)                   {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef OPP_TRACE_ERROR2
#define OPP_TRACE_ERROR2(m,p1,p2)                {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef OPP_TRACE_ERROR3
#define OPP_TRACE_ERROR3(m,p1,p2,p3)             {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef OPP_TRACE_ERROR4
#define OPP_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef OPP_TRACE_ERROR5
#define OPP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OPP_TRACE_ERROR6
#define OPP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (opp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OPP_TRACE_WARNING0
#define OPP_TRACE_WARNING0(m)                    {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef OPP_TRACE_WARNING1
#define OPP_TRACE_WARNING1(m,p1)                 {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef OPP_TRACE_WARNING2
#define OPP_TRACE_WARNING2(m,p1,p2)              {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef OPP_TRACE_WARNING3
#define OPP_TRACE_WARNING3(m,p1,p2,p3)           {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef OPP_TRACE_WARNING4
#define OPP_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef OPP_TRACE_WARNING5
#define OPP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OPP_TRACE_WARNING6
#define OPP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (opp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OPP_TRACE_EVENT0
#define OPP_TRACE_EVENT0(m)                      {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef OPP_TRACE_EVENT1
#define OPP_TRACE_EVENT1(m,p1)                   {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef OPP_TRACE_EVENT2
#define OPP_TRACE_EVENT2(m,p1,p2)                {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef OPP_TRACE_EVENT3
#define OPP_TRACE_EVENT3(m,p1,p2,p3)             {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef OPP_TRACE_EVENT4
#define OPP_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef OPP_TRACE_EVENT5
#define OPP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OPP_TRACE_EVENT6
#define OPP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (opp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef OPP_TRACE_DEBUG0
#define OPP_TRACE_DEBUG0(m)                      {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef OPP_TRACE_DEBUG1
#define OPP_TRACE_DEBUG1(m,p1)                   {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef OPP_TRACE_DEBUG2
#define OPP_TRACE_DEBUG2(m,p1,p2)                {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef OPP_TRACE_DEBUG3
#define OPP_TRACE_DEBUG3(m,p1,p2,p3)             {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef OPP_TRACE_DEBUG4
#define OPP_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef OPP_TRACE_DEBUG5
#define OPP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef OPP_TRACE_DEBUG6
#define OPP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (opp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_OPP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef FTP_TRACE_ERROR0
#define FTP_TRACE_ERROR0(m)                      {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef FTP_TRACE_ERROR1
#define FTP_TRACE_ERROR1(m,p1)                   {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef FTP_TRACE_ERROR2
#define FTP_TRACE_ERROR2(m,p1,p2)                {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef FTP_TRACE_ERROR3
#define FTP_TRACE_ERROR3(m,p1,p2,p3)             {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef FTP_TRACE_ERROR4
#define FTP_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef FTP_TRACE_ERROR5
#define FTP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef FTP_TRACE_ERROR6
#define FTP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef FTP_TRACE_WARNING0
#define FTP_TRACE_WARNING0(m)                    {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef FTP_TRACE_WARNING1
#define FTP_TRACE_WARNING1(m,p1)                 {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef FTP_TRACE_WARNING2
#define FTP_TRACE_WARNING2(m,p1,p2)              {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef FTP_TRACE_WARNING3
#define FTP_TRACE_WARNING3(m,p1,p2,p3)           {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef FTP_TRACE_WARNING4
#define FTP_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef FTP_TRACE_WARNING5
#define FTP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef FTP_TRACE_WARNING6
#define FTP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef FTP_TRACE_EVENT0
#define FTP_TRACE_EVENT0(m)                      {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef FTP_TRACE_EVENT1
#define FTP_TRACE_EVENT1(m,p1)                   {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef FTP_TRACE_EVENT2
#define FTP_TRACE_EVENT2(m,p1,p2)                {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef FTP_TRACE_EVENT3
#define FTP_TRACE_EVENT3(m,p1,p2,p3)             {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef FTP_TRACE_EVENT4
#define FTP_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef FTP_TRACE_EVENT5
#define FTP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef FTP_TRACE_EVENT6
#define FTP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef FTP_TRACE_DEBUG0
#define FTP_TRACE_DEBUG0(m)                      {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef FTP_TRACE_DEBUG1
#define FTP_TRACE_DEBUG1(m,p1)                   {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef FTP_TRACE_DEBUG2
#define FTP_TRACE_DEBUG2(m,p1,p2)                {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef FTP_TRACE_DEBUG3
#define FTP_TRACE_DEBUG3(m,p1,p2,p3)             {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef FTP_TRACE_DEBUG4
#define FTP_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef FTP_TRACE_DEBUG5
#define FTP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef FTP_TRACE_DEBUG6
#define FTP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (ftp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_FTP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef A2D_TRACE_ERROR0
#define A2D_TRACE_ERROR0(m)                      {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m);}
#endif
#ifndef A2D_TRACE_ERROR1
#define A2D_TRACE_ERROR1(m,p1)                   {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1);}
#endif
#ifndef A2D_TRACE_ERROR2
#define A2D_TRACE_ERROR2(m,p1,p2)                {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2);}
#endif
#ifndef A2D_TRACE_ERROR3
#define A2D_TRACE_ERROR3(m,p1,p2,p3)             {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3);}
#endif
#ifndef A2D_TRACE_ERROR4
#define A2D_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4);}
#endif
#ifndef A2D_TRACE_ERROR5
#define A2D_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4,p5);}
#endif
#ifndef A2D_TRACE_ERROR6
#define A2D_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef A2D_TRACE_WARNING0
#define A2D_TRACE_WARNING0(m)                    {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m);}
#endif
#ifndef A2D_TRACE_WARNING1
#define A2D_TRACE_WARNING1(m,p1)                 {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1);}
#endif
#ifndef A2D_TRACE_WARNING2
#define A2D_TRACE_WARNING2(m,p1,p2)              {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2);}
#endif
#ifndef A2D_TRACE_WARNING3
#define A2D_TRACE_WARNING3(m,p1,p2,p3)           {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3);}
#endif
#ifndef A2D_TRACE_WARNING4
#define A2D_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4);}
#endif
#ifndef A2D_TRACE_WARNING5
#define A2D_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4,p5);}
#endif
#ifndef A2D_TRACE_WARNING6
#define A2D_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef A2D_TRACE_EVENT0
#define A2D_TRACE_EVENT0(m)                      {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m);}
#endif
#ifndef A2D_TRACE_EVENT1
#define A2D_TRACE_EVENT1(m,p1)                   {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m, p1);}
#endif
#ifndef A2D_TRACE_EVENT2
#define A2D_TRACE_EVENT2(m,p1,p2)                {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2);}
#endif
#ifndef A2D_TRACE_EVENT3
#define A2D_TRACE_EVENT3(m,p1,p2,p3)             {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3);}
#endif
#ifndef A2D_TRACE_EVENT4
#define A2D_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4);}
#endif
#ifndef A2D_TRACE_EVENT5
#define A2D_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4,p5);}
#endif
#ifndef A2D_TRACE_EVENT6
#define A2D_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef A2D_TRACE_DEBUG0
#define A2D_TRACE_DEBUG0(m)                      {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m);}
#endif
#ifndef A2D_TRACE_DEBUG1
#define A2D_TRACE_DEBUG1(m,p1)                   {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1);}
#endif
#ifndef A2D_TRACE_DEBUG2
#define A2D_TRACE_DEBUG2(m,p1,p2)                {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2);}
#endif
#ifndef A2D_TRACE_DEBUG3
#define A2D_TRACE_DEBUG3(m,p1,p2,p3)             {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3);}
#endif
#ifndef A2D_TRACE_DEBUG4
#define A2D_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4);}
#endif
#ifndef A2D_TRACE_DEBUG5
#define A2D_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4,p5);}
#endif
#ifndef A2D_TRACE_DEBUG6
#define A2D_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef A2D_TRACE_API0
#define A2D_TRACE_API0(m)                        {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m);}
#endif
#ifndef A2D_TRACE_API1
#define A2D_TRACE_API1(m,p1)                     {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m, p1);}
#endif
#ifndef A2D_TRACE_API2
#define A2D_TRACE_API2(m,p1,p2)                  {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2);}
#endif
#ifndef A2D_TRACE_API3
#define A2D_TRACE_API3(m,p1,p2,p3)               {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3);}
#endif
#ifndef A2D_TRACE_API4
#define A2D_TRACE_API4(m,p1,p2,p3,p4)            {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4);}
#endif
#ifndef A2D_TRACE_API5
#define A2D_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4,p5);}
#endif
#ifndef A2D_TRACE_API6
#define A2D_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (a2d_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_A2D), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef VDP_TRACE_ERROR0
#define VDP_TRACE_ERROR0(m)                      {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m);}
#endif
#ifndef VDP_TRACE_ERROR1
#define VDP_TRACE_ERROR1(m,p1)                   {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1);}
#endif
#ifndef VDP_TRACE_ERROR2
#define VDP_TRACE_ERROR2(m,p1,p2)                {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2);}
#endif
#ifndef VDP_TRACE_ERROR3
#define VDP_TRACE_ERROR3(m,p1,p2,p3)             {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3);}
#endif
#ifndef VDP_TRACE_ERROR4
#define VDP_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4);}
#endif
#ifndef VDP_TRACE_ERROR5
#define VDP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4,p5);}
#endif
#ifndef VDP_TRACE_ERROR6
#define VDP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef VDP_TRACE_WARNING0
#define VDP_TRACE_WARNING0(m)                    {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m);}
#endif
#ifndef VDP_TRACE_WARNING1
#define VDP_TRACE_WARNING1(m,p1)                 {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1);}
#endif
#ifndef VDP_TRACE_WARNING2
#define VDP_TRACE_WARNING2(m,p1,p2)              {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2);}
#endif
#ifndef VDP_TRACE_WARNING3
#define VDP_TRACE_WARNING3(m,p1,p2,p3)           {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3);}
#endif
#ifndef VDP_TRACE_WARNING4
#define VDP_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4);}
#endif
#ifndef VDP_TRACE_WARNING5
#define VDP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4,p5);}
#endif
#ifndef VDP_TRACE_WARNING6
#define VDP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef VDP_TRACE_EVENT0
#define VDP_TRACE_EVENT0(m)                      {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m);}
#endif
#ifndef VDP_TRACE_EVENT1
#define VDP_TRACE_EVENT1(m,p1)                   {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m, p1);}
#endif
#ifndef VDP_TRACE_EVENT2
#define VDP_TRACE_EVENT2(m,p1,p2)                {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2);}
#endif
#ifndef VDP_TRACE_EVENT3
#define VDP_TRACE_EVENT3(m,p1,p2,p3)             {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3);}
#endif
#ifndef VDP_TRACE_EVENT4
#define VDP_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4);}
#endif
#ifndef VDP_TRACE_EVENT5
#define VDP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4,p5);}
#endif
#ifndef VDP_TRACE_EVENT6
#define VDP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef VDP_TRACE_DEBUG0
#define VDP_TRACE_DEBUG0(m)                      {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m);}
#endif
#ifndef VDP_TRACE_DEBUG1
#define VDP_TRACE_DEBUG1(m,p1)                   {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1);}
#endif
#ifndef VDP_TRACE_DEBUG2
#define VDP_TRACE_DEBUG2(m,p1,p2)                {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2);}
#endif
#ifndef VDP_TRACE_DEBUG3
#define VDP_TRACE_DEBUG3(m,p1,p2,p3)             {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3);}
#endif
#ifndef VDP_TRACE_DEBUG4
#define VDP_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4);}
#endif
#ifndef VDP_TRACE_DEBUG5
#define VDP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4,p5);}
#endif
#ifndef VDP_TRACE_DEBUG6
#define VDP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef VDP_TRACE_API0
#define VDP_TRACE_API0(m)                        {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m);}
#endif
#ifndef VDP_TRACE_API1
#define VDP_TRACE_API1(m,p1)                     {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m, p1);}
#endif
#ifndef VDP_TRACE_API2
#define VDP_TRACE_API2(m,p1,p2)                  {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2);}
#endif
#ifndef VDP_TRACE_API3
#define VDP_TRACE_API3(m,p1,p2,p3)               {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3);}
#endif
#ifndef VDP_TRACE_API4
#define VDP_TRACE_API4(m,p1,p2,p3,p4)            {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4);}
#endif
#ifndef VDP_TRACE_API5
#define VDP_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4,p5);}
#endif
#ifndef VDP_TRACE_API6
#define VDP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (vdp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LMP_TRACE_ERROR0
#define LMP_TRACE_ERROR0(m)                     {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef LMP_TRACE_ERROR1
#define LMP_TRACE_ERROR1(m,p1)                  {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef LMP_TRACE_ERROR2
#define LMP_TRACE_ERROR2(m,p1,p2)               {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef LMP_TRACE_ERROR3
#define LMP_TRACE_ERROR3(m,p1,p2,p3)            {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef LMP_TRACE_ERROR4
#define LMP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef LMP_TRACE_ERROR5
#define LMP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LMP_TRACE_ERROR6
#define LMP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (lmp_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LMP_TRACE_WARNING0
#define LMP_TRACE_WARNING0(m)                   {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef LMP_TRACE_WARNING1
#define LMP_TRACE_WARNING1(m,p1)                {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef LMP_TRACE_WARNING2
#define LMP_TRACE_WARNING2(m,p1,p2)             {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef LMP_TRACE_WARNING3
#define LMP_TRACE_WARNING3(m,p1,p2,p3)          {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef LMP_TRACE_WARNING4
#define LMP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef LMP_TRACE_WARNING5
#define LMP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LMP_TRACE_WARNING6
#define LMP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (lmp_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LMP_TRACE_EVENT0
#define LMP_TRACE_EVENT0(m)                     {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef LMP_TRACE_EVENT1
#define LMP_TRACE_EVENT1(m,p1)                  {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef LMP_TRACE_EVENT2
#define LMP_TRACE_EVENT2(m,p1,p2)               {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef LMP_TRACE_EVENT3
#define LMP_TRACE_EVENT3(m,p1,p2,p3)            {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef LMP_TRACE_EVENT4
#define LMP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef LMP_TRACE_EVENT5
#define LMP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LMP_TRACE_EVENT6
#define LMP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (lmp_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LMP_TRACE_DEBUG0
#define LMP_TRACE_DEBUG0(m)                     {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef LMP_TRACE_DEBUG1
#define LMP_TRACE_DEBUG1(m,p1)                  {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef LMP_TRACE_DEBUG2
#define LMP_TRACE_DEBUG2(m,p1,p2)               {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef LMP_TRACE_DEBUG3
#define LMP_TRACE_DEBUG3(m,p1,p2,p3)            {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef LMP_TRACE_DEBUG4
#define LMP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef LMP_TRACE_DEBUG5
#define LMP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LMP_TRACE_DEBUG6
#define LMP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (lmp_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LM), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LC_TRACE_ERROR0
#define LC_TRACE_ERROR0(m)                     {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef LC_TRACE_ERROR1
#define LC_TRACE_ERROR1(m,p1)                  {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef LC_TRACE_ERROR2
#define LC_TRACE_ERROR2(m,p1,p2)               {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef LC_TRACE_ERROR3
#define LC_TRACE_ERROR3(m,p1,p2,p3)            {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef LC_TRACE_ERROR4
#define LC_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef LC_TRACE_ERROR5
#define LC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LC_TRACE_ERROR6
#define LC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_ERROR]) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LC_TRACE_WARNING0
#define LC_TRACE_WARNING0(m)                   {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef LC_TRACE_WARNING1
#define LC_TRACE_WARNING1(m,p1)                {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef LC_TRACE_WARNING2
#define LC_TRACE_WARNING2(m,p1,p2)             {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef LC_TRACE_WARNING3
#define LC_TRACE_WARNING3(m,p1,p2,p3)          {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef LC_TRACE_WARNING4
#define LC_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef LC_TRACE_WARNING5
#define LC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LC_TRACE_WARNING6
#define LC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_WARNING]) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LC_TRACE_EVENT0
#define LC_TRACE_EVENT0(m)                     {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef LC_TRACE_EVENT1
#define LC_TRACE_EVENT1(m,p1)                  {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef LC_TRACE_EVENT2
#define LC_TRACE_EVENT2(m,p1,p2)               {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef LC_TRACE_EVENT3
#define LC_TRACE_EVENT3(m,p1,p2,p3)            {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef LC_TRACE_EVENT4
#define LC_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef LC_TRACE_EVENT5
#define LC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LC_TRACE_EVENT6
#define LC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_EVENT]) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef LC_TRACE_DEBUG0
#define LC_TRACE_DEBUG0(m)                     {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_DEBUG]) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef LC_TRACE_DEBUG1
#define LC_TRACE_DEBUG1(m,p1)                  {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_DEBUG]) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef LC_TRACE_DEBUG2
#define LC_TRACE_DEBUG2(m,p1,p2)               {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_DEBUG]) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef LC_TRACE_DEBUG3
#define LC_TRACE_DEBUG3(m,p1,p2,p3)            {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_DEBUG]) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef LC_TRACE_DEBUG4
#define LC_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_DEBUG]) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef LC_TRACE_DEBUG6
#define LC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (lc_trace_level & trace_map[BT_TRACE_LEVEL_DEBUG]) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_LC), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDA_TRACE_ERROR0
#define SDA_TRACE_ERROR0(m)                     {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(m);}
#endif
#ifndef SDA_TRACE_ERROR1
#define SDA_TRACE_ERROR1(m,p1)                  {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(m,p1);}
#endif
#ifndef SDA_TRACE_ERROR2
#define SDA_TRACE_ERROR2(m,p1,p2)               {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(m,p1,p2);}
#endif
#ifndef SDA_TRACE_ERROR3
#define SDA_TRACE_ERROR3(m,p1,p2,p3)            {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(m,p1,p2,p3);}
#endif
#ifndef SDA_TRACE_ERROR4
#define SDA_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(m,p1,p2,p3,p4);}
#endif
#ifndef SDA_TRACE_ERROR5
#define SDA_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDA_TRACE_ERROR6
#define SDA_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDA_TRACE_WARNING0
#define SDA_TRACE_WARNING0(m)                   {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(m);}
#endif
#ifndef SDA_TRACE_WARNING1
#define SDA_TRACE_WARNING1(m,p1)                {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(m,p1);}
#endif
#ifndef SDA_TRACE_WARNING2
#define SDA_TRACE_WARNING2(m,p1,p2)             {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(m,p1,p2);}
#endif
#ifndef SDA_TRACE_WARNING3
#define SDA_TRACE_WARNING3(m,p1,p2,p3)          {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(m,p1,p2,p3);}
#endif
#ifndef SDA_TRACE_WARNING4
#define SDA_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(m,p1,p2,p3,p4);}
#endif
#ifndef SDA_TRACE_WARNING5
#define SDA_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDA_TRACE_WARNING6
#define SDA_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDA_TRACE_EVENT0
#define SDA_TRACE_EVENT0(m)                     {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(m);}
#endif
#ifndef SDA_TRACE_EVENT1
#define SDA_TRACE_EVENT1(m,p1)                  {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(m, p1);}
#endif
#ifndef SDA_TRACE_EVENT2
#define SDA_TRACE_EVENT2(m,p1,p2)               {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(m,p1,p2);}
#endif
#ifndef SDA_TRACE_EVENT3
#define SDA_TRACE_EVENT3(m,p1,p2,p3)            {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(m,p1,p2,p3);}
#endif
#ifndef SDA_TRACE_EVENT4
#define SDA_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(m,p1,p2,p3,p4);}
#endif
#ifndef SDA_TRACE_EVENT5
#define SDA_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDA_TRACE_EVENT6
#define SDA_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SDA_TRACE_DEBUG0
#define SDA_TRACE_DEBUG0(m)                     {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(m);}
#endif
#ifndef SDA_TRACE_DEBUG1
#define SDA_TRACE_DEBUG1(m,p1)                  {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(m,p1);}
#endif
#ifndef SDA_TRACE_DEBUG2
#define SDA_TRACE_DEBUG2(m,p1,p2)               {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(m,p1,p2);}
#endif
#ifndef SDA_TRACE_DEBUG3
#define SDA_TRACE_DEBUG3(m,p1,p2,p3)            {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(m,p1,p2,p3);}
#endif
#ifndef SDA_TRACE_DEBUG4
#define SDA_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(m,p1,p2,p3,p4);}
#endif
#ifndef SDA_TRACE_DEBUG5
#define SDA_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(m,p1,p2,p3,p4,p5);}
#endif
#ifndef SDA_TRACE_DEBUG6
#define SDA_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (sda_config_cb.sda_trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVDT_TRACE_ERROR0
#define AVDT_TRACE_ERROR0(m)                     {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef AVDT_TRACE_ERROR1
#define AVDT_TRACE_ERROR1(m,p1)                  {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef AVDT_TRACE_ERROR2
#define AVDT_TRACE_ERROR2(m,p1,p2)               {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef AVDT_TRACE_ERROR3
#define AVDT_TRACE_ERROR3(m,p1,p2,p3)            {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef AVDT_TRACE_ERROR4
#define AVDT_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef AVDT_TRACE_ERROR5
#define AVDT_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVDT_TRACE_ERROR6
#define AVDT_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVDT_TRACE_WARNING0
#define AVDT_TRACE_WARNING0(m)                   {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef AVDT_TRACE_WARNING1
#define AVDT_TRACE_WARNING1(m,p1)                {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef AVDT_TRACE_WARNING2
#define AVDT_TRACE_WARNING2(m,p1,p2)             {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef AVDT_TRACE_WARNING3
#define AVDT_TRACE_WARNING3(m,p1,p2,p3)          {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef AVDT_TRACE_WARNING4
#define AVDT_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef AVDT_TRACE_WARNING5
#define AVDT_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVDT_TRACE_WARNING6
#define AVDT_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVDT_TRACE_EVENT0
#define AVDT_TRACE_EVENT0(m)                     {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef AVDT_TRACE_EVENT1
#define AVDT_TRACE_EVENT1(m,p1)                  {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef AVDT_TRACE_EVENT2
#define AVDT_TRACE_EVENT2(m,p1,p2)               {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef AVDT_TRACE_EVENT3
#define AVDT_TRACE_EVENT3(m,p1,p2,p3)            {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef AVDT_TRACE_EVENT4
#define AVDT_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef AVDT_TRACE_EVENT5
#define AVDT_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVDT_TRACE_EVENT6
#define AVDT_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVDT_TRACE_DEBUG0
#define AVDT_TRACE_DEBUG0(m)                     {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef AVDT_TRACE_DEBUG1
#define AVDT_TRACE_DEBUG1(m,p1)                  {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef AVDT_TRACE_DEBUG2
#define AVDT_TRACE_DEBUG2(m,p1,p2)               {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef AVDT_TRACE_DEBUG3
#define AVDT_TRACE_DEBUG3(m,p1,p2,p3)            {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef AVDT_TRACE_DEBUG4
#define AVDT_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef AVDT_TRACE_DEBUG5
#define AVDT_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVDT_TRACE_DEBUG6
#define AVDT_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVDT_TRACE_API0
#define AVDT_TRACE_API0(m)                     {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef AVDT_TRACE_API1
#define AVDT_TRACE_API1(m,p1)                  {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef AVDT_TRACE_API2
#define AVDT_TRACE_API2(m,p1,p2)               {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef AVDT_TRACE_API3
#define AVDT_TRACE_API3(m,p1,p2,p3)            {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef AVDT_TRACE_API4
#define AVDT_TRACE_API4(m,p1,p2,p3,p4)         {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef AVDT_TRACE_API5
#define AVDT_TRACE_API5(m,p1,p2,p3,p4,p5)      {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVDT_TRACE_API6
#define AVDT_TRACE_API6(m,p1,p2,p3,p4,p5,p6)   {if (avdt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVCT_TRACE_ERROR0
#define AVCT_TRACE_ERROR0(m)                     {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef AVCT_TRACE_ERROR1
#define AVCT_TRACE_ERROR1(m,p1)                  {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef AVCT_TRACE_ERROR2
#define AVCT_TRACE_ERROR2(m,p1,p2)               {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef AVCT_TRACE_ERROR3
#define AVCT_TRACE_ERROR3(m,p1,p2,p3)            {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef AVCT_TRACE_ERROR4
#define AVCT_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef AVCT_TRACE_ERROR5
#define AVCT_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVCT_TRACE_ERROR6
#define AVCT_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (avct_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVCT_TRACE_WARNING0
#define AVCT_TRACE_WARNING0(m)                   {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef AVCT_TRACE_WARNING1
#define AVCT_TRACE_WARNING1(m,p1)                {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef AVCT_TRACE_WARNING2
#define AVCT_TRACE_WARNING2(m,p1,p2)             {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef AVCT_TRACE_WARNING3
#define AVCT_TRACE_WARNING3(m,p1,p2,p3)          {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef AVCT_TRACE_WARNING4
#define AVCT_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef AVCT_TRACE_WARNING5
#define AVCT_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVCT_TRACE_WARNING6
#define AVCT_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (avct_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVCT_TRACE_EVENT0
#define AVCT_TRACE_EVENT0(m)                     {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef AVCT_TRACE_EVENT1
#define AVCT_TRACE_EVENT1(m,p1)                  {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef AVCT_TRACE_EVENT2
#define AVCT_TRACE_EVENT2(m,p1,p2)               {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef AVCT_TRACE_EVENT3
#define AVCT_TRACE_EVENT3(m,p1,p2,p3)            {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef AVCT_TRACE_EVENT4
#define AVCT_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef AVCT_TRACE_EVENT5
#define AVCT_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVCT_TRACE_EVENT6
#define AVCT_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (avct_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVCT_TRACE_DEBUG0
#define AVCT_TRACE_DEBUG0(m)                     {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef AVCT_TRACE_DEBUG1
#define AVCT_TRACE_DEBUG1(m,p1)                  {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef AVCT_TRACE_DEBUG2
#define AVCT_TRACE_DEBUG2(m,p1,p2)               {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef AVCT_TRACE_DEBUG3
#define AVCT_TRACE_DEBUG3(m,p1,p2,p3)            {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef AVCT_TRACE_DEBUG4
#define AVCT_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef AVCT_TRACE_DEBUG5
#define AVCT_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVCT_TRACE_DEBUG6
#define AVCT_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (avct_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVCT_TRACE_API0
#define AVCT_TRACE_API0(m)                     {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef AVCT_TRACE_API1
#define AVCT_TRACE_API1(m,p1)                  {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef AVCT_TRACE_API2
#define AVCT_TRACE_API2(m,p1,p2)               {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef AVCT_TRACE_API3
#define AVCT_TRACE_API3(m,p1,p2,p3)            {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef AVCT_TRACE_API4
#define AVCT_TRACE_API4(m,p1,p2,p3,p4)         {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef AVCT_TRACE_API5
#define AVCT_TRACE_API5(m,p1,p2,p3,p4,p5)      {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVCT_TRACE_API6
#define AVCT_TRACE_API6(m,p1,p2,p3,p4,p5,p6)   {if (avct_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVRC_TRACE_ERROR0
#define AVRC_TRACE_ERROR0(m)                      {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m);}
#endif
#ifndef AVRC_TRACE_ERROR1
#define AVRC_TRACE_ERROR1(m,p1)                   {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1);}
#endif
#ifndef AVRC_TRACE_ERROR2
#define AVRC_TRACE_ERROR2(m,p1,p2)                {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2);}
#endif
#ifndef AVRC_TRACE_ERROR3
#define AVRC_TRACE_ERROR3(m,p1,p2,p3)             {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3);}
#endif
#ifndef AVRC_TRACE_ERROR4
#define AVRC_TRACE_ERROR4(m,p1,p2,p3,p4)          {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4);}
#endif
#ifndef AVRC_TRACE_ERROR5
#define AVRC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)       {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVRC_TRACE_ERROR6
#define AVRC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)    {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_ERROR),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVRC_TRACE_WARNING0
#define AVRC_TRACE_WARNING0(m)                    {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m);}
#endif
#ifndef AVRC_TRACE_WARNING1
#define AVRC_TRACE_WARNING1(m,p1)                 {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1);}
#endif
#ifndef AVRC_TRACE_WARNING2
#define AVRC_TRACE_WARNING2(m,p1,p2)              {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2);}
#endif
#ifndef AVRC_TRACE_WARNING3
#define AVRC_TRACE_WARNING3(m,p1,p2,p3)           {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3);}
#endif
#ifndef AVRC_TRACE_WARNING4
#define AVRC_TRACE_WARNING4(m,p1,p2,p3,p4)        {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4);}
#endif
#ifndef AVRC_TRACE_WARNING5
#define AVRC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)     {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVRC_TRACE_WARNING6
#define AVRC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)  {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_WARNING),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVRC_TRACE_EVENT0
#define AVRC_TRACE_EVENT0(m)                      {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m);}
#endif
#ifndef AVRC_TRACE_EVENT1
#define AVRC_TRACE_EVENT1(m,p1)                   {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m, p1);}
#endif
#ifndef AVRC_TRACE_EVENT2
#define AVRC_TRACE_EVENT2(m,p1,p2)                {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2);}
#endif
#ifndef AVRC_TRACE_EVENT3
#define AVRC_TRACE_EVENT3(m,p1,p2,p3)             {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3);}
#endif
#ifndef AVRC_TRACE_EVENT4
#define AVRC_TRACE_EVENT4(m,p1,p2,p3,p4)          {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4);}
#endif
#ifndef AVRC_TRACE_EVENT5
#define AVRC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)       {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVRC_TRACE_EVENT6
#define AVRC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)    {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_EVENT),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVRC_TRACE_DEBUG0
#define AVRC_TRACE_DEBUG0(m)                      {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m);}
#endif
#ifndef AVRC_TRACE_DEBUG1
#define AVRC_TRACE_DEBUG1(m,p1)                   {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1);}
#endif
#ifndef AVRC_TRACE_DEBUG2
#define AVRC_TRACE_DEBUG2(m,p1,p2)                {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2);}
#endif
#ifndef AVRC_TRACE_DEBUG3
#define AVRC_TRACE_DEBUG3(m,p1,p2,p3)             {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3);}
#endif
#ifndef AVRC_TRACE_DEBUG4
#define AVRC_TRACE_DEBUG4(m,p1,p2,p3,p4)          {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4);}
#endif
#ifndef AVRC_TRACE_DEBUG5
#define AVRC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)       {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVRC_TRACE_DEBUG6
#define AVRC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)    {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_DEBUG),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AVRC_TRACE_API0
#define AVRC_TRACE_API0(m)                        {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m);}
#endif
#ifndef AVRC_TRACE_API1
#define AVRC_TRACE_API1(m,p1)                     {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m, p1);}
#endif
#ifndef AVRC_TRACE_API2
#define AVRC_TRACE_API2(m,p1,p2)                  {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2);}
#endif
#ifndef AVRC_TRACE_API3
#define AVRC_TRACE_API3(m,p1,p2,p3)               {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3);}
#endif
#ifndef AVRC_TRACE_API4
#define AVRC_TRACE_API4(m,p1,p2,p3,p4)            {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4);}
#endif
#ifndef AVRC_TRACE_API5
#define AVRC_TRACE_API5(m,p1,p2,p3,p4,p5)         {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4,p5);}
#endif
#ifndef AVRC_TRACE_API6
#define AVRC_TRACE_API6(m,p1,p2,p3,p4,p5,p6)      {if (avrc_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AVP), TRACE_TYPE(TRACE_TYPE_API),m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef MCA_TRACE_ERROR0
#define MCA_TRACE_ERROR0(m)                     {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef MCA_TRACE_ERROR1
#define MCA_TRACE_ERROR1(m,p1)                  {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef MCA_TRACE_ERROR2
#define MCA_TRACE_ERROR2(m,p1,p2)               {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef MCA_TRACE_ERROR3
#define MCA_TRACE_ERROR3(m,p1,p2,p3)            {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef MCA_TRACE_ERROR4
#define MCA_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef MCA_TRACE_ERROR5
#define MCA_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef MCA_TRACE_ERROR6
#define MCA_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (mca_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef MCA_TRACE_WARNING0
#define MCA_TRACE_WARNING0(m)                   {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef MCA_TRACE_WARNING1
#define MCA_TRACE_WARNING1(m,p1)                {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef MCA_TRACE_WARNING2
#define MCA_TRACE_WARNING2(m,p1,p2)             {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef MCA_TRACE_WARNING3
#define MCA_TRACE_WARNING3(m,p1,p2,p3)          {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef MCA_TRACE_WARNING4
#define MCA_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef MCA_TRACE_WARNING5
#define MCA_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef MCA_TRACE_WARNING6
#define MCA_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (mca_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef MCA_TRACE_EVENT0
#define MCA_TRACE_EVENT0(m)                     {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef MCA_TRACE_EVENT1
#define MCA_TRACE_EVENT1(m,p1)                  {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef MCA_TRACE_EVENT2
#define MCA_TRACE_EVENT2(m,p1,p2)               {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef MCA_TRACE_EVENT3
#define MCA_TRACE_EVENT3(m,p1,p2,p3)            {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef MCA_TRACE_EVENT4
#define MCA_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef MCA_TRACE_EVENT5
#define MCA_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef MCA_TRACE_EVENT6
#define MCA_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (mca_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef MCA_TRACE_DEBUG0
#define MCA_TRACE_DEBUG0(m)                     {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef MCA_TRACE_DEBUG1
#define MCA_TRACE_DEBUG1(m,p1)                  {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef MCA_TRACE_DEBUG2
#define MCA_TRACE_DEBUG2(m,p1,p2)               {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef MCA_TRACE_DEBUG3
#define MCA_TRACE_DEBUG3(m,p1,p2,p3)            {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef MCA_TRACE_DEBUG4
#define MCA_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef MCA_TRACE_DEBUG5
#define MCA_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef MCA_TRACE_DEBUG6
#define MCA_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (mca_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef MCA_TRACE_API0
#define MCA_TRACE_API0(m)                     {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef MCA_TRACE_API1
#define MCA_TRACE_API1(m,p1)                  {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef MCA_TRACE_API2
#define MCA_TRACE_API2(m,p1,p2)               {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef MCA_TRACE_API3
#define MCA_TRACE_API3(m,p1,p2,p3)            {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef MCA_TRACE_API4
#define MCA_TRACE_API4(m,p1,p2,p3,p4)         {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef MCA_TRACE_API5
#define MCA_TRACE_API5(m,p1,p2,p3,p4,p5)      {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef MCA_TRACE_API6
#define MCA_TRACE_API6(m,p1,p2,p3,p4,p5,p6)   {if (mca_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_MCA), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AMP_TRACE_ERROR0
#define AMP_TRACE_ERROR0(m)                     {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef AMP_TRACE_ERROR1
#define AMP_TRACE_ERROR1(m,p1)                  {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef AMP_TRACE_ERROR2
#define AMP_TRACE_ERROR2(m,p1,p2)               {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef AMP_TRACE_ERROR3
#define AMP_TRACE_ERROR3(m,p1,p2,p3)            {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef AMP_TRACE_ERROR4
#define AMP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef AMP_TRACE_ERROR5
#define AMP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AMP_TRACE_ERROR6
#define AMP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (amp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AMP_TRACE_WARNING0
#define AMP_TRACE_WARNING0(m)                   {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef AMP_TRACE_WARNING1
#define AMP_TRACE_WARNING1(m,p1)                {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef AMP_TRACE_WARNING2
#define AMP_TRACE_WARNING2(m,p1,p2)             {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef AMP_TRACE_WARNING3
#define AMP_TRACE_WARNING3(m,p1,p2,p3)          {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef AMP_TRACE_WARNING4
#define AMP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef AMP_TRACE_WARNING5
#define AMP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AMP_TRACE_WARNING6
#define AMP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (amp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AMP_TRACE_API0
#define AMP_TRACE_API0(m)                       {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef AMP_TRACE_API1
#define AMP_TRACE_API1(m,p1)                    {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef AMP_TRACE_API2
#define AMP_TRACE_API2(m,p1,p2)                 {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef AMP_TRACE_API3
#define AMP_TRACE_API3(m,p1,p2,p3)              {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef AMP_TRACE_API4
#define AMP_TRACE_API4(m,p1,p2,p3,p4)           {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef AMP_TRACE_API5
#define AMP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AMP_TRACE_API6
#define AMP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (amp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AMP_TRACE_EVENT0
#define AMP_TRACE_EVENT0(m)                     {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef AMP_TRACE_EVENT1
#define AMP_TRACE_EVENT1(m,p1)                  {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef AMP_TRACE_EVENT2
#define AMP_TRACE_EVENT2(m,p1,p2)               {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef AMP_TRACE_EVENT3
#define AMP_TRACE_EVENT3(m,p1,p2,p3)            {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef AMP_TRACE_EVENT4
#define AMP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef AMP_TRACE_EVENT5
#define AMP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AMP_TRACE_EVENT6
#define AMP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (amp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef AMP_TRACE_DEBUG0
#define AMP_TRACE_DEBUG0(m)                     {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef AMP_TRACE_DEBUG1
#define AMP_TRACE_DEBUG1(m,p1)                  {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef AMP_TRACE_DEBUG2
#define AMP_TRACE_DEBUG2(m,p1,p2)               {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef AMP_TRACE_DEBUG3
#define AMP_TRACE_DEBUG3(m,p1,p2,p3)            {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef AMP_TRACE_DEBUG4
#define AMP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef AMP_TRACE_DEBUG5
#define AMP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef AMP_TRACE_DEBUG6
#define AMP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (amp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_AMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GATT_TRACE_ERROR0
#define GATT_TRACE_ERROR0(m)                     {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef GATT_TRACE_ERROR1
#define GATT_TRACE_ERROR1(m,p1)                  {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef GATT_TRACE_ERROR2
#define GATT_TRACE_ERROR2(m,p1,p2)               {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef GATT_TRACE_ERROR3
#define GATT_TRACE_ERROR3(m,p1,p2,p3)            {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef GATT_TRACE_ERROR4
#define GATT_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef GATT_TRACE_ERROR5
#define GATT_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GATT_TRACE_ERROR6
#define GATT_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GATT_TRACE_WARNING0
#define GATT_TRACE_WARNING0(m)                   {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef GATT_TRACE_WARNING1
#define GATT_TRACE_WARNING1(m,p1)                {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef GATT_TRACE_WARNING2
#define GATT_TRACE_WARNING2(m,p1,p2)             {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef GATT_TRACE_WARNING3
#define GATT_TRACE_WARNING3(m,p1,p2,p3)          {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef GATT_TRACE_WARNING4
#define GATT_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef GATT_TRACE_WARNING5
#define GATT_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GATT_TRACE_WARNING6
#define GATT_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GATT_TRACE_API0
#define GATT_TRACE_API0(m)                       {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef GATT_TRACE_API1
#define GATT_TRACE_API1(m,p1)                    {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef GATT_TRACE_API2
#define GATT_TRACE_API2(m,p1,p2)                 {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef GATT_TRACE_API3
#define GATT_TRACE_API3(m,p1,p2,p3)              {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef GATT_TRACE_API4
#define GATT_TRACE_API4(m,p1,p2,p3,p4)           {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef GATT_TRACE_API5
#define GATT_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GATT_TRACE_API6
#define GATT_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GATT_TRACE_EVENT0
#define GATT_TRACE_EVENT0(m)                     {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef GATT_TRACE_EVENT1
#define GATT_TRACE_EVENT1(m,p1)                  {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef GATT_TRACE_EVENT2
#define GATT_TRACE_EVENT2(m,p1,p2)               {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef GATT_TRACE_EVENT3
#define GATT_TRACE_EVENT3(m,p1,p2,p3)            {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef GATT_TRACE_EVENT4
#define GATT_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef GATT_TRACE_EVENT5
#define GATT_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GATT_TRACE_EVENT6
#define GATT_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef GATT_TRACE_DEBUG0
#define GATT_TRACE_DEBUG0(m)                     {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef GATT_TRACE_DEBUG1
#define GATT_TRACE_DEBUG1(m,p1)                  {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef GATT_TRACE_DEBUG2
#define GATT_TRACE_DEBUG2(m,p1,p2)               {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef GATT_TRACE_DEBUG3
#define GATT_TRACE_DEBUG3(m,p1,p2,p3)            {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef GATT_TRACE_DEBUG4
#define GATT_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef GATT_TRACE_DEBUG5
#define GATT_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef GATT_TRACE_DEBUG6
#define GATT_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (gatt_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_ATT), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SMP_TRACE_ERROR0
#define SMP_TRACE_ERROR0(m)                     {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m);}
#endif
#ifndef SMP_TRACE_ERROR1
#define SMP_TRACE_ERROR1(m,p1)                  {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1);}
#endif
#ifndef SMP_TRACE_ERROR2
#define SMP_TRACE_ERROR2(m,p1,p2)               {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2);}
#endif
#ifndef SMP_TRACE_ERROR3
#define SMP_TRACE_ERROR3(m,p1,p2,p3)            {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3);}
#endif
#ifndef SMP_TRACE_ERROR4
#define SMP_TRACE_ERROR4(m,p1,p2,p3,p4)         {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4);}
#endif
#ifndef SMP_TRACE_ERROR5
#define SMP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)      {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SMP_TRACE_ERROR6
#define SMP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)   {if (smp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_ERROR), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SMP_TRACE_WARNING0
#define SMP_TRACE_WARNING0(m)                   {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m);}
#endif
#ifndef SMP_TRACE_WARNING1
#define SMP_TRACE_WARNING1(m,p1)                {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1);}
#endif
#ifndef SMP_TRACE_WARNING2
#define SMP_TRACE_WARNING2(m,p1,p2)             {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2);}
#endif
#ifndef SMP_TRACE_WARNING3
#define SMP_TRACE_WARNING3(m,p1,p2,p3)          {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3);}
#endif
#ifndef SMP_TRACE_WARNING4
#define SMP_TRACE_WARNING4(m,p1,p2,p3,p4)       {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4);}
#endif
#ifndef SMP_TRACE_WARNING5
#define SMP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)    {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SMP_TRACE_WARNING6
#define SMP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) {if (smp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_WARNING), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SMP_TRACE_API0
#define SMP_TRACE_API0(m)                       {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m);}
#endif
#ifndef SMP_TRACE_API1
#define SMP_TRACE_API1(m,p1)                    {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m,p1);}
#endif
#ifndef SMP_TRACE_API2
#define SMP_TRACE_API2(m,p1,p2)                 {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2);}
#endif
#ifndef SMP_TRACE_API3
#define SMP_TRACE_API3(m,p1,p2,p3)              {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3);}
#endif
#ifndef SMP_TRACE_API4
#define SMP_TRACE_API4(m,p1,p2,p3,p4)           {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4);}
#endif
#ifndef SMP_TRACE_API5
#define SMP_TRACE_API5(m,p1,p2,p3,p4,p5)        {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SMP_TRACE_API6
#define SMP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)     {if (smp_cb.trace_level >= BT_TRACE_LEVEL_API) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_API), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SMP_TRACE_EVENT0
#define SMP_TRACE_EVENT0(m)                     {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m);}
#endif
#ifndef SMP_TRACE_EVENT1
#define SMP_TRACE_EVENT1(m,p1)                  {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m, p1);}
#endif
#ifndef SMP_TRACE_EVENT2
#define SMP_TRACE_EVENT2(m,p1,p2)               {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2);}
#endif
#ifndef SMP_TRACE_EVENT3
#define SMP_TRACE_EVENT3(m,p1,p2,p3)            {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3);}
#endif
#ifndef SMP_TRACE_EVENT4
#define SMP_TRACE_EVENT4(m,p1,p2,p3,p4)         {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4);}
#endif
#ifndef SMP_TRACE_EVENT5
#define SMP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)      {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SMP_TRACE_EVENT6
#define SMP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)   {if (smp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_EVENT), m,p1,p2,p3,p4,p5,p6);}
#endif

#ifndef SMP_TRACE_DEBUG0
#define SMP_TRACE_DEBUG0(m)                     {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_0(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m);}
#endif
#ifndef SMP_TRACE_DEBUG1
#define SMP_TRACE_DEBUG1(m,p1)                  {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_1(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1);}
#endif
#ifndef SMP_TRACE_DEBUG2
#define SMP_TRACE_DEBUG2(m,p1,p2)               {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_2(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2);}
#endif
#ifndef SMP_TRACE_DEBUG3
#define SMP_TRACE_DEBUG3(m,p1,p2,p3)            {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_3(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3);}
#endif
#ifndef SMP_TRACE_DEBUG4
#define SMP_TRACE_DEBUG4(m,p1,p2,p3,p4)         {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_4(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4);}
#endif
#ifndef SMP_TRACE_DEBUG5
#define SMP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)      {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_5(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5);}
#endif
#ifndef SMP_TRACE_DEBUG6
#define SMP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)   {if (smp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) BT_TRACE_6(TRACE_LAYER(TRACE_LAYER_SMP), TRACE_TYPE(TRACE_TYPE_DEBUG), m,p1,p2,p3,p4,p5,p6);}
#endif

#else

#ifndef BT_TRACE_0
#define BT_TRACE_0(l,t,m)
#endif
#ifndef BT_TRACE_1
#define BT_TRACE_1(l,t,m,p1)
#endif
#ifndef BT_TRACE_2
#define BT_TRACE_2(l,t,m,p1,p2)
#endif
#ifndef BT_TRACE_3
#define BT_TRACE_3(l,t,m,p1,p2,p3)
#endif
#ifndef BT_TRACE_4
#define BT_TRACE_4(l,t,m,p1,p2,p3,p4)
#endif
#ifndef BT_TRACE_5
#define BT_TRACE_5(l,t,m,p1,p2,p3,p4,p5)
#endif
#ifndef BT_TRACE_6
#define BT_TRACE_6(l,t,m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BT_ERROR_TRACE_0
#define BT_ERROR_TRACE_0(l,m)
#endif
#ifndef BT_ERROR_TRACE_1
#define BT_ERROR_TRACE_1(l,m,p1)
#endif
#ifndef BT_ERROR_TRACE_2
#define BT_ERROR_TRACE_2(l,m,p1,p2)
#endif
#ifndef BT_ERROR_TRACE_3
#define BT_ERROR_TRACE_3(l,m,p1,p2,p3)
#endif

#ifndef HCI_TRACE_ERROR0
#define HCI_TRACE_ERROR0(m)
#endif
#ifndef HCI_TRACE_ERROR1
#define HCI_TRACE_ERROR1(m,p1)
#endif
#ifndef HCI_TRACE_ERROR2
#define HCI_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef HCI_TRACE_ERROR3
#define HCI_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef HCI_TRACE_ERROR4
#define HCI_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef HCI_TRACE_ERROR5
#define HCI_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCI_TRACE_ERROR6
#define HCI_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCI_TRACE_WARNING0
#define HCI_TRACE_WARNING0(m)
#endif
#ifndef HCI_TRACE_WARNING1
#define HCI_TRACE_WARNING1(m,p1)
#endif
#ifndef HCI_TRACE_WARNING2
#define HCI_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef HCI_TRACE_WARNING3
#define HCI_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef HCI_TRACE_WARNING4
#define HCI_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef HCI_TRACE_WARNING5
#define HCI_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCI_TRACE_WARNING6
#define HCI_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCI_TRACE_EVENT0
#define HCI_TRACE_EVENT0(m)
#endif
#ifndef HCI_TRACE_EVENT1
#define HCI_TRACE_EVENT1(m,p1)
#endif
#ifndef HCI_TRACE_EVENT2
#define HCI_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef HCI_TRACE_EVENT3
#define HCI_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef HCI_TRACE_EVENT4
#define HCI_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef HCI_TRACE_EVENT5
#define HCI_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCI_TRACE_EVENT6
#define HCI_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCI_TRACE_DEBUG0
#define HCI_TRACE_DEBUG0(m)
#endif
#ifndef HCI_TRACE_DEBUG1
#define HCI_TRACE_DEBUG1(m,p1)
#endif
#ifndef HCI_TRACE_DEBUG2
#define HCI_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef HCI_TRACE_DEBUG3
#define HCI_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef HCI_TRACE_DEBUG4
#define HCI_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef HCI_TRACE_DEBUG5
#define HCI_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCI_TRACE_DEBUG6
#define HCI_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BTM_TRACE_ERROR0
#define BTM_TRACE_ERROR0(m)
#endif
#ifndef BTM_TRACE_ERROR1
#define BTM_TRACE_ERROR1(m,p1)
#endif
#ifndef BTM_TRACE_ERROR2
#define BTM_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef BTM_TRACE_ERROR3
#define BTM_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef BTM_TRACE_ERROR4
#define BTM_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef BTM_TRACE_ERROR5
#define BTM_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BTM_TRACE_ERROR6
#define BTM_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BTM_TRACE_WARNING0
#define BTM_TRACE_WARNING0(m)
#endif
#ifndef BTM_TRACE_WARNING1
#define BTM_TRACE_WARNING1(m,p1)
#endif
#ifndef BTM_TRACE_WARNING2
#define BTM_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef BTM_TRACE_WARNING3
#define BTM_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef BTM_TRACE_WARNING4
#define BTM_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef BTM_TRACE_WARNING5
#define BTM_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BTM_TRACE_WARNING6
#define BTM_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BTM_TRACE_API0
#define BTM_TRACE_API0(m)
#endif
#ifndef BTM_TRACE_API1
#define BTM_TRACE_API1(m,p1)
#endif
#ifndef BTM_TRACE_API2
#define BTM_TRACE_API2(m,p1,p2)
#endif
#ifndef BTM_TRACE_API3
#define BTM_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef BTM_TRACE_API4
#define BTM_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef BTM_TRACE_API5
#define BTM_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BTM_TRACE_API6
#define BTM_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BTM_TRACE_EVENT0
#define BTM_TRACE_EVENT0(m)
#endif
#ifndef BTM_TRACE_EVENT1
#define BTM_TRACE_EVENT1(m,p1)
#endif
#ifndef BTM_TRACE_EVENT2
#define BTM_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef BTM_TRACE_EVENT3
#define BTM_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef BTM_TRACE_EVENT4
#define BTM_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef BTM_TRACE_EVENT5
#define BTM_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BTM_TRACE_EVENT6
#define BTM_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BTM_TRACE_DEBUG0
#define BTM_TRACE_DEBUG0(m)
#endif
#ifndef BTM_TRACE_DEBUG1
#define BTM_TRACE_DEBUG1(m,p1)
#endif
#ifndef BTM_TRACE_DEBUG2
#define BTM_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef BTM_TRACE_DEBUG3
#define BTM_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef BTM_TRACE_DEBUG4
#define BTM_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef BTM_TRACE_DEBUG5
#define BTM_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BTM_TRACE_DEBUG6
#define BTM_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef L2CAP_TRACE_ERROR0
#define L2CAP_TRACE_ERROR0(m)
#endif
#ifndef L2CAP_TRACE_ERROR1
#define L2CAP_TRACE_ERROR1(m,p1)
#endif
#ifndef L2CAP_TRACE_ERROR2
#define L2CAP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef L2CAP_TRACE_ERROR3
#define L2CAP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef L2CAP_TRACE_ERROR4
#define L2CAP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef L2CAP_TRACE_ERROR5
#define L2CAP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef L2CAP_TRACE_ERROR6
#define L2CAP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef L2CAP_TRACE_WARNING0
#define L2CAP_TRACE_WARNING0(m)
#endif
#ifndef L2CAP_TRACE_WARNING1
#define L2CAP_TRACE_WARNING1(m,p1)
#endif
#ifndef L2CAP_TRACE_WARNING2
#define L2CAP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef L2CAP_TRACE_WARNING3
#define L2CAP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef L2CAP_TRACE_WARNING4
#define L2CAP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef L2CAP_TRACE_WARNING5
#define L2CAP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef L2CAP_TRACE_WARNING6
#define L2CAP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef L2CAP_TRACE_API0
#define L2CAP_TRACE_API0(m)
#endif
#ifndef L2CAP_TRACE_API1
#define L2CAP_TRACE_API1(m,p1)
#endif
#ifndef L2CAP_TRACE_API2
#define L2CAP_TRACE_API2(m,p1,p2)
#endif
#ifndef L2CAP_TRACE_API3
#define L2CAP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef L2CAP_TRACE_API4
#define L2CAP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef L2CAP_TRACE_API5
#define L2CAP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef L2CAP_TRACE_API6
#define L2CAP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef L2CAP_TRACE_EVENT0
#define L2CAP_TRACE_EVENT0(m)
#endif
#ifndef L2CAP_TRACE_EVENT1
#define L2CAP_TRACE_EVENT1(m,p1)
#endif
#ifndef L2CAP_TRACE_EVENT2
#define L2CAP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef L2CAP_TRACE_EVENT3
#define L2CAP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef L2CAP_TRACE_EVENT4
#define L2CAP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef L2CAP_TRACE_EVENT5
#define L2CAP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef L2CAP_TRACE_EVENT6
#define L2CAP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef L2CAP_TRACE_DEBUG0
#define L2CAP_TRACE_DEBUG0(m)
#endif
#ifndef L2CAP_TRACE_DEBUG1
#define L2CAP_TRACE_DEBUG1(m,p1)
#endif
#ifndef L2CAP_TRACE_DEBUG2
#define L2CAP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef L2CAP_TRACE_DEBUG3
#define L2CAP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef L2CAP_TRACE_DEBUG4
#define L2CAP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef L2CAP_TRACE_DEBUG5
#define L2CAP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef L2CAP_TRACE_DEBUG6
#define L2CAP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LLCP_TRACE_ERROR0
#define LLCP_TRACE_ERROR0(m)
#endif
#ifndef LLCP_TRACE_ERROR1
#define LLCP_TRACE_ERROR1(m,p1)
#endif
#ifndef LLCP_TRACE_ERROR2
#define LLCP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef LLCP_TRACE_ERROR3
#define LLCP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef LLCP_TRACE_ERROR4
#define LLCP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef LLCP_TRACE_ERROR5
#define LLCP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LLCP_TRACE_ERROR6
#define LLCP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LLCP_TRACE_WARNING0
#define LLCP_TRACE_WARNING0(m)
#endif
#ifndef LLCP_TRACE_WARNING1
#define LLCP_TRACE_WARNING1(m,p1)
#endif
#ifndef LLCP_TRACE_WARNING2
#define LLCP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef LLCP_TRACE_WARNING3
#define LLCP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef LLCP_TRACE_WARNING4
#define LLCP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef LLCP_TRACE_WARNING5
#define LLCP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LLCP_TRACE_WARNING6
#define LLCP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LLCP_TRACE_API0
#define LLCP_TRACE_API0(m)
#endif
#ifndef LLCP_TRACE_API1
#define LLCP_TRACE_API1(m,p1)
#endif
#ifndef LLCP_TRACE_API2
#define LLCP_TRACE_API2(m,p1,p2)
#endif
#ifndef LLCP_TRACE_API3
#define LLCP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef LLCP_TRACE_API4
#define LLCP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef LLCP_TRACE_API5
#define LLCP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LLCP_TRACE_API6
#define LLCP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LLCP_TRACE_EVENT0
#define LLCP_TRACE_EVENT0(m)
#endif
#ifndef LLCP_TRACE_EVENT1
#define LLCP_TRACE_EVENT1(m,p1)
#endif
#ifndef LLCP_TRACE_EVENT2
#define LLCP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef LLCP_TRACE_EVENT3
#define LLCP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef LLCP_TRACE_EVENT4
#define LLCP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef LLCP_TRACE_EVENT5
#define LLCP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LLCP_TRACE_EVENT6
#define LLCP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LLCP_TRACE_DEBUG0
#define LLCP_TRACE_DEBUG0(m)
#endif
#ifndef LLCP_TRACE_DEBUG1
#define LLCP_TRACE_DEBUG1(m,p1)
#endif
#ifndef LLCP_TRACE_DEBUG2
#define LLCP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef LLCP_TRACE_DEBUG3
#define LLCP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef LLCP_TRACE_DEBUG4
#define LLCP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef LLCP_TRACE_DEBUG5
#define LLCP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LLCP_TRACE_DEBUG6
#define LLCP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDP_TRACE_ERROR0
#define SDP_TRACE_ERROR0(m)
#endif
#ifndef SDP_TRACE_ERROR1
#define SDP_TRACE_ERROR1(m,p1)
#endif
#ifndef SDP_TRACE_ERROR2
#define SDP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef SDP_TRACE_ERROR3
#define SDP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef SDP_TRACE_ERROR4
#define SDP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef SDP_TRACE_ERROR5
#define SDP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDP_TRACE_ERROR6
#define SDP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDP_TRACE_WARNING0
#define SDP_TRACE_WARNING0(m)
#endif
#ifndef SDP_TRACE_WARNING1
#define SDP_TRACE_WARNING1(m,p1)
#endif
#ifndef SDP_TRACE_WARNING2
#define SDP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef SDP_TRACE_WARNING3
#define SDP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef SDP_TRACE_WARNING4
#define SDP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef SDP_TRACE_WARNING5
#define SDP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDP_TRACE_WARNING6
#define SDP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDP_TRACE_API0
#define SDP_TRACE_API0(m)
#endif
#ifndef SDP_TRACE_API1
#define SDP_TRACE_API1(m,p1)
#endif
#ifndef SDP_TRACE_API2
#define SDP_TRACE_API2(m,p1,p2)
#endif
#ifndef SDP_TRACE_API3
#define SDP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef SDP_TRACE_API4
#define SDP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef SDP_TRACE_API5
#define SDP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDP_TRACE_API6
#define SDP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDP_TRACE_EVENT0
#define SDP_TRACE_EVENT0(m)
#endif
#ifndef SDP_TRACE_EVENT1
#define SDP_TRACE_EVENT1(m,p1)
#endif
#ifndef SDP_TRACE_EVENT2
#define SDP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef SDP_TRACE_EVENT3
#define SDP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef SDP_TRACE_EVENT4
#define SDP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef SDP_TRACE_EVENT5
#define SDP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDP_TRACE_EVENT6
#define SDP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDP_TRACE_DEBUG0
#define SDP_TRACE_DEBUG0(m)
#endif
#ifndef SDP_TRACE_DEBUG1
#define SDP_TRACE_DEBUG1(m,p1)
#endif
#ifndef SDP_TRACE_DEBUG2
#define SDP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef SDP_TRACE_DEBUG3
#define SDP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef SDP_TRACE_DEBUG4
#define SDP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef SDP_TRACE_DEBUG5
#define SDP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDP_TRACE_DEBUG6
#define SDP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RFCOMM_TRACE_ERROR0
#define RFCOMM_TRACE_ERROR0(m)
#endif
#ifndef RFCOMM_TRACE_ERROR1
#define RFCOMM_TRACE_ERROR1(m,p1)
#endif
#ifndef RFCOMM_TRACE_ERROR2
#define RFCOMM_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef RFCOMM_TRACE_ERROR3
#define RFCOMM_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef RFCOMM_TRACE_ERROR4
#define RFCOMM_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef RFCOMM_TRACE_ERROR5
#define RFCOMM_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RFCOMM_TRACE_ERROR6
#define RFCOMM_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RFCOMM_TRACE_WARNING0
#define RFCOMM_TRACE_WARNING0(m)
#endif
#ifndef RFCOMM_TRACE_WARNING1
#define RFCOMM_TRACE_WARNING1(m,p1)
#endif
#ifndef RFCOMM_TRACE_WARNING2
#define RFCOMM_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef RFCOMM_TRACE_WARNING3
#define RFCOMM_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef RFCOMM_TRACE_WARNING4
#define RFCOMM_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef RFCOMM_TRACE_WARNING5
#define RFCOMM_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RFCOMM_TRACE_WARNING6
#define RFCOMM_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RFCOMM_TRACE_API0
#define RFCOMM_TRACE_API0(m)
#endif
#ifndef RFCOMM_TRACE_API1
#define RFCOMM_TRACE_API1(m,p1)
#endif
#ifndef RFCOMM_TRACE_API2
#define RFCOMM_TRACE_API2(m,p1,p2)
#endif
#ifndef RFCOMM_TRACE_API3
#define RFCOMM_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef RFCOMM_TRACE_API4
#define RFCOMM_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef RFCOMM_TRACE_API5
#define RFCOMM_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RFCOMM_TRACE_API6
#define RFCOMM_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RFCOMM_TRACE_EVENT0
#define RFCOMM_TRACE_EVENT0(m)
#endif
#ifndef RFCOMM_TRACE_EVENT1
#define RFCOMM_TRACE_EVENT1(m,p1)
#endif
#ifndef RFCOMM_TRACE_EVENT2
#define RFCOMM_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef RFCOMM_TRACE_EVENT3
#define RFCOMM_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef RFCOMM_TRACE_EVENT4
#define RFCOMM_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef RFCOMM_TRACE_EVENT5
#define RFCOMM_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RFCOMM_TRACE_EVENT6
#define RFCOMM_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RFCOMM_TRACE_DEBUG0
#define RFCOMM_TRACE_DEBUG0(m)
#endif
#ifndef RFCOMM_TRACE_DEBUG1
#define RFCOMM_TRACE_DEBUG1(m,p1)
#endif
#ifndef RFCOMM_TRACE_DEBUG2
#define RFCOMM_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef RFCOMM_TRACE_DEBUG3
#define RFCOMM_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef RFCOMM_TRACE_DEBUG4
#define RFCOMM_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef RFCOMM_TRACE_DEBUG5
#define RFCOMM_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RFCOMM_TRACE_DEBUG6
#define RFCOMM_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SPP_TRACE_ERROR0
#define SPP_TRACE_ERROR0(m)
#endif
#ifndef SPP_TRACE_ERROR1
#define SPP_TRACE_ERROR1(m,p1)
#endif
#ifndef SPP_TRACE_ERROR2
#define SPP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef SPP_TRACE_ERROR3
#define SPP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef SPP_TRACE_ERROR4
#define SPP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef SPP_TRACE_ERROR5
#define SPP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SPP_TRACE_ERROR6
#define SPP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SPP_TRACE_WARNING0
#define SPP_TRACE_WARNING0(m)
#endif
#ifndef SPP_TRACE_WARNING1
#define SPP_TRACE_WARNING1(m,p1)
#endif
#ifndef SPP_TRACE_WARNING2
#define SPP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef SPP_TRACE_WARNING3
#define SPP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef SPP_TRACE_WARNING4
#define SPP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef SPP_TRACE_WARNING5
#define SPP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SPP_TRACE_WARNING6
#define SPP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SPP_TRACE_EVENT0
#define SPP_TRACE_EVENT0(m)
#endif
#ifndef SPP_TRACE_EVENT1
#define SPP_TRACE_EVENT1(m,p1)
#endif
#ifndef SPP_TRACE_EVENT2
#define SPP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef SPP_TRACE_EVENT3
#define SPP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef SPP_TRACE_EVENT4
#define SPP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef SPP_TRACE_EVENT5
#define SPP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SPP_TRACE_EVENT6
#define SPP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SPP_TRACE_API0
#define SPP_TRACE_API0(m)
#endif
#ifndef SPP_TRACE_API1
#define SPP_TRACE_API1(m,p1)
#endif
#ifndef SPP_TRACE_API2
#define SPP_TRACE_API2(m,p1,p2)
#endif
#ifndef SPP_TRACE_API3
#define SPP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef SPP_TRACE_API4
#define SPP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef SPP_TRACE_API5
#define SPP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SPP_TRACE_API6
#define SPP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SPP_TRACE_DEBUG0
#define SPP_TRACE_DEBUG0(m)
#endif
#ifndef SPP_TRACE_DEBUG1
#define SPP_TRACE_DEBUG1(m,p1)
#endif
#ifndef SPP_TRACE_DEBUG2
#define SPP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef SPP_TRACE_DEBUG3
#define SPP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef SPP_TRACE_DEBUG4
#define SPP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef SPP_TRACE_DEBUG5
#define SPP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SPP_TRACE_DEBUG6
#define SPP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GAP_TRACE_ERROR0
#define GAP_TRACE_ERROR0(m)
#endif
#ifndef GAP_TRACE_ERROR1
#define GAP_TRACE_ERROR1(m,p1)
#endif
#ifndef GAP_TRACE_ERROR2
#define GAP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef GAP_TRACE_ERROR3
#define GAP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef GAP_TRACE_ERROR4
#define GAP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef GAP_TRACE_ERROR5
#define GAP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GAP_TRACE_ERROR6
#define GAP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GAP_TRACE_EVENT0
#define GAP_TRACE_EVENT0(m)
#endif
#ifndef GAP_TRACE_EVENT1
#define GAP_TRACE_EVENT1(m,p1)
#endif
#ifndef GAP_TRACE_EVENT2
#define GAP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef GAP_TRACE_EVENT3
#define GAP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef GAP_TRACE_EVENT4
#define GAP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef GAP_TRACE_EVENT5
#define GAP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GAP_TRACE_EVENT6
#define GAP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GAP_TRACE_API0
#define GAP_TRACE_API0(m)
#endif
#ifndef GAP_TRACE_API1
#define GAP_TRACE_API1(m,p1)
#endif
#ifndef GAP_TRACE_API2
#define GAP_TRACE_API2(m,p1,p2)
#endif
#ifndef GAP_TRACE_API3
#define GAP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef GAP_TRACE_API4
#define GAP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef GAP_TRACE_API5
#define GAP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GAP_TRACE_API6
#define GAP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GAP_TRACE_WARNING0
#define GAP_TRACE_WARNING0(m)
#endif
#ifndef GAP_TRACE_WARNING1
#define GAP_TRACE_WARNING1(m,p1)
#endif
#ifndef GAP_TRACE_WARNING2
#define GAP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef GAP_TRACE_WARNING3
#define GAP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef GAP_TRACE_WARNING4
#define GAP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef GAP_TRACE_WARNING5
#define GAP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GAP_TRACE_WARNING6
#define GAP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OBX_TRACE_ERROR0
#define OBX_TRACE_ERROR0(m)
#endif
#ifndef OBX_TRACE_ERROR1
#define OBX_TRACE_ERROR1(m,p1)
#endif
#ifndef OBX_TRACE_ERROR2
#define OBX_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef OBX_TRACE_ERROR3
#define OBX_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef OBX_TRACE_ERROR4
#define OBX_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef OBX_TRACE_ERROR5
#define OBX_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OBX_TRACE_ERROR6
#define OBX_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OBX_TRACE_WARNING0
#define OBX_TRACE_WARNING0(m)
#endif
#ifndef OBX_TRACE_WARNING1
#define OBX_TRACE_WARNING1(m,p1)
#endif
#ifndef OBX_TRACE_WARNING2
#define OBX_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef OBX_TRACE_WARNING3
#define OBX_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef OBX_TRACE_WARNING4
#define OBX_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef OBX_TRACE_WARNING5
#define OBX_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OBX_TRACE_WARNING6
#define OBX_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OBX_TRACE_EVENT0
#define OBX_TRACE_EVENT0(m)
#endif
#ifndef OBX_TRACE_EVENT1
#define OBX_TRACE_EVENT1(m,p1)
#endif
#ifndef OBX_TRACE_EVENT2
#define OBX_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef OBX_TRACE_EVENT3
#define OBX_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef OBX_TRACE_EVENT4
#define OBX_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef OBX_TRACE_EVENT5
#define OBX_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OBX_TRACE_EVENT6
#define OBX_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OBX_TRACE_DEBUG0
#define OBX_TRACE_DEBUG0(m)
#endif
#ifndef OBX_TRACE_DEBUG1
#define OBX_TRACE_DEBUG1(m,p1)
#endif
#ifndef OBX_TRACE_DEBUG2
#define OBX_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef OBX_TRACE_DEBUG3
#define OBX_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef OBX_TRACE_DEBUG4
#define OBX_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef OBX_TRACE_DEBUG5
#define OBX_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OBX_TRACE_DEBUG6
#define OBX_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OBX_TRACE_API0
#define OBX_TRACE_API0(m)
#endif
#ifndef OBX_TRACE_API1
#define OBX_TRACE_API1(m,p1)
#endif
#ifndef OBX_TRACE_API2
#define OBX_TRACE_API2(m,p1,p2)
#endif
#ifndef OBX_TRACE_API3
#define OBX_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef OBX_TRACE_API4
#define OBX_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef OBX_TRACE_API5
#define OBX_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OBX_TRACE_API6
#define OBX_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GOEP_TRACE_ERROR0
#define GOEP_TRACE_ERROR0(m)
#endif
#ifndef GOEP_TRACE_ERROR1
#define GOEP_TRACE_ERROR1(m,p1)
#endif
#ifndef GOEP_TRACE_ERROR2
#define GOEP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef GOEP_TRACE_ERROR3
#define GOEP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef GOEP_TRACE_ERROR4
#define GOEP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef GOEP_TRACE_ERROR5
#define GOEP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GOEP_TRACE_ERROR6
#define GOEP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GOEP_TRACE_WARNING0
#define GOEP_TRACE_WARNING0(m)
#endif
#ifndef GOEP_TRACE_WARNING1
#define GOEP_TRACE_WARNING1(m,p1)
#endif
#ifndef GOEP_TRACE_WARNING2
#define GOEP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef GOEP_TRACE_WARNING3
#define GOEP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef GOEP_TRACE_WARNING4
#define GOEP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef GOEP_TRACE_WARNING5
#define GOEP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GOEP_TRACE_WARNING6
#define GOEP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GOEP_TRACE_EVENT0
#define GOEP_TRACE_EVENT0(m)
#endif
#ifndef GOEP_TRACE_EVENT1
#define GOEP_TRACE_EVENT1(m,p1)
#endif
#ifndef GOEP_TRACE_EVENT2
#define GOEP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef GOEP_TRACE_EVENT3
#define GOEP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef GOEP_TRACE_EVENT4
#define GOEP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef GOEP_TRACE_EVENT5
#define GOEP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GOEP_TRACE_EVENT6
#define GOEP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GOEP_TRACE_DEBUG0
#define GOEP_TRACE_DEBUG0(m)
#endif
#ifndef GOEP_TRACE_DEBUG1
#define GOEP_TRACE_DEBUG1(m,p1)
#endif
#ifndef GOEP_TRACE_DEBUG2
#define GOEP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef GOEP_TRACE_DEBUG3
#define GOEP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef GOEP_TRACE_DEBUG4
#define GOEP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef GOEP_TRACE_DEBUG6
#define GOEP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GOEP_TRACE_API0
#define GOEP_TRACE_API0(m)
#endif
#ifndef GOEP_TRACE_API1
#define GOEP_TRACE_API1(m,p1)
#endif
#ifndef GOEP_TRACE_API2
#define GOEP_TRACE_API2(m,p1,p2)
#endif
#ifndef GOEP_TRACE_API3
#define GOEP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef GOEP_TRACE_API4
#define GOEP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef GOEP_TRACE_API5
#define GOEP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GOEP_TRACE_API6
#define GOEP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BPP_TRACE_ERROR0
#define BPP_TRACE_ERROR0(m)
#endif
#ifndef BPP_TRACE_ERROR1
#define BPP_TRACE_ERROR1(m,p1)
#endif
#ifndef BPP_TRACE_ERROR2
#define BPP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef BPP_TRACE_ERROR3
#define BPP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef BPP_TRACE_ERROR4
#define BPP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef BPP_TRACE_ERROR5
#define BPP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BPP_TRACE_ERROR6
#define BPP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BPP_TRACE_WARNING0
#define BPP_TRACE_WARNING0(m)
#endif
#ifndef BPP_TRACE_WARNING1
#define BPP_TRACE_WARNING1(m,p1)
#endif
#ifndef BPP_TRACE_WARNING2
#define BPP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef BPP_TRACE_WARNING3
#define BPP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef BPP_TRACE_WARNING4
#define BPP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef BPP_TRACE_WARNING5
#define BPP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BPP_TRACE_WARNING6
#define BPP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BPP_TRACE_EVENT0
#define BPP_TRACE_EVENT0(m)
#endif
#ifndef BPP_TRACE_EVENT1
#define BPP_TRACE_EVENT1(m,p1)
#endif
#ifndef BPP_TRACE_EVENT2
#define BPP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef BPP_TRACE_EVENT3
#define BPP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef BPP_TRACE_EVENT4
#define BPP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef BPP_TRACE_EVENT5
#define BPP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BPP_TRACE_EVENT6
#define BPP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BPP_TRACE_DEBUG0
#define BPP_TRACE_DEBUG0(m)
#endif
#ifndef BPP_TRACE_DEBUG1
#define BPP_TRACE_DEBUG1(m,p1)
#endif
#ifndef BPP_TRACE_DEBUG2
#define BPP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef BPP_TRACE_DEBUG3
#define BPP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef BPP_TRACE_DEBUG4
#define BPP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef BPP_TRACE_DEBUG5
#define BPP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BPP_TRACE_DEBUG6
#define BPP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BPP_TRACE_API0
#define BPP_TRACE_API0(m)
#endif
#ifndef BPP_TRACE_API1
#define BPP_TRACE_API1(m,p1)
#endif
#ifndef BPP_TRACE_API2
#define BPP_TRACE_API2(m,p1,p2)
#endif
#ifndef BPP_TRACE_API3
#define BPP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef BPP_TRACE_API4
#define BPP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef BPP_TRACE_API5
#define BPP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BPP_TRACE_API6
#define BPP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BIP_TRACE_ERROR0
#define BIP_TRACE_ERROR0(m)
#endif
#ifndef BIP_TRACE_ERROR1
#define BIP_TRACE_ERROR1(m,p1)
#endif
#ifndef BIP_TRACE_ERROR2
#define BIP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef BIP_TRACE_ERROR3
#define BIP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef BIP_TRACE_ERROR4
#define BIP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef BIP_TRACE_ERROR5
#define BIP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BIP_TRACE_ERROR6
#define BIP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BIP_TRACE_WARNING0
#define BIP_TRACE_WARNING0(m)
#endif
#ifndef BIP_TRACE_WARNING1
#define BIP_TRACE_WARNING1(m,p1)
#endif
#ifndef BIP_TRACE_WARNING2
#define BIP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef BIP_TRACE_WARNING3
#define BIP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef BIP_TRACE_WARNING4
#define BIP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef BIP_TRACE_WARNING5
#define BIP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BIP_TRACE_WARNING6
#define BIP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BIP_TRACE_EVENT0
#define BIP_TRACE_EVENT0(m)
#endif
#ifndef BIP_TRACE_EVENT1
#define BIP_TRACE_EVENT1(m,p1)
#endif
#ifndef BIP_TRACE_EVENT2
#define BIP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef BIP_TRACE_EVENT3
#define BIP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef BIP_TRACE_EVENT4
#define BIP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef BIP_TRACE_EVENT5
#define BIP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BIP_TRACE_EVENT6
#define BIP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BIP_TRACE_DEBUG0
#define BIP_TRACE_DEBUG0(m)
#endif
#ifndef BIP_TRACE_DEBUG1
#define BIP_TRACE_DEBUG1(m,p1)
#endif
#ifndef BIP_TRACE_DEBUG2
#define BIP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef BIP_TRACE_DEBUG3
#define BIP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef BIP_TRACE_DEBUG4
#define BIP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef BIP_TRACE_DEBUG5
#define BIP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BIP_TRACE_DEBUG6
#define BIP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BIP_TRACE_API0
#define BIP_TRACE_API0(m)
#endif
#ifndef BIP_TRACE_API1
#define BIP_TRACE_API1(m,p1)
#endif
#ifndef BIP_TRACE_API2
#define BIP_TRACE_API2(m,p1,p2)
#endif
#ifndef BIP_TRACE_API3
#define BIP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef BIP_TRACE_API4
#define BIP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef BIP_TRACE_API5
#define BIP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BIP_TRACE_API6
#define BIP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef TCS_TRACE_ERROR0
#define TCS_TRACE_ERROR0(m)
#endif
#ifndef TCS_TRACE_ERROR1
#define TCS_TRACE_ERROR1(m,p1)
#endif
#ifndef TCS_TRACE_ERROR2
#define TCS_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef TCS_TRACE_ERROR3
#define TCS_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef TCS_TRACE_ERROR4
#define TCS_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef TCS_TRACE_ERROR5
#define TCS_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef TCS_TRACE_ERROR6
#define TCS_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef TCS_TRACE_WARNING0
#define TCS_TRACE_WARNING0(m)
#endif
#ifndef TCS_TRACE_WARNING1
#define TCS_TRACE_WARNING1(m,p1)
#endif
#ifndef TCS_TRACE_WARNING2
#define TCS_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef TCS_TRACE_WARNING3
#define TCS_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef TCS_TRACE_WARNING4
#define TCS_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef TCS_TRACE_WARNING5
#define TCS_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef TCS_TRACE_WARNING6
#define TCS_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef TCS_TRACE_EVENT0
#define TCS_TRACE_EVENT0(m)
#endif
#ifndef TCS_TRACE_EVENT1
#define TCS_TRACE_EVENT1(m,p1)
#endif
#ifndef TCS_TRACE_EVENT2
#define TCS_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef TCS_TRACE_EVENT3
#define TCS_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef TCS_TRACE_EVENT4
#define TCS_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef TCS_TRACE_EVENT5
#define TCS_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef TCS_TRACE_EVENT6
#define TCS_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef TCS_TRACE_DEBUG0
#define TCS_TRACE_DEBUG0(m)
#endif
#ifndef TCS_TRACE_DEBUG1
#define TCS_TRACE_DEBUG1(m,p1)
#endif
#ifndef TCS_TRACE_DEBUG2
#define TCS_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef TCS_TRACE_DEBUG3
#define TCS_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef TCS_TRACE_DEBUG4
#define TCS_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef TCS_TRACE_DEBUG5
#define TCS_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef TCS_TRACE_DEBUG6
#define TCS_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef TCS_TRACE_API0
#define TCS_TRACE_API0(m)
#endif
#ifndef TCS_TRACE_API1
#define TCS_TRACE_API1(m,p1)
#endif
#ifndef TCS_TRACE_API2
#define TCS_TRACE_API2(m,p1,p2)
#endif
#ifndef TCS_TRACE_API3
#define TCS_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef TCS_TRACE_API4
#define TCS_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef TCS_TRACE_API5
#define TCS_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef TCS_TRACE_API6
#define TCS_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef ICP_TRACE_ERROR0
#define ICP_TRACE_ERROR0(m)
#endif
#ifndef ICP_TRACE_ERROR1
#define ICP_TRACE_ERROR1(m,p1)
#endif
#ifndef ICP_TRACE_ERROR2
#define ICP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef ICP_TRACE_ERROR3
#define ICP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef ICP_TRACE_ERROR4
#define ICP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef ICP_TRACE_ERROR5
#define ICP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef ICP_TRACE_ERROR6
#define ICP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef ICP_TRACE_WARNING0
#define ICP_TRACE_WARNING0(m)
#endif
#ifndef ICP_TRACE_WARNING1
#define ICP_TRACE_WARNING1(m,p1)
#endif
#ifndef ICP_TRACE_WARNING2
#define ICP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef ICP_TRACE_WARNING3
#define ICP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef ICP_TRACE_WARNING4
#define ICP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef ICP_TRACE_WARNING5
#define ICP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef ICP_TRACE_WARNING6
#define ICP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef ICP_TRACE_EVENT0
#define ICP_TRACE_EVENT0(m)
#endif
#ifndef ICP_TRACE_EVENT1
#define ICP_TRACE_EVENT1(m,p1)
#endif
#ifndef ICP_TRACE_EVENT2
#define ICP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef ICP_TRACE_EVENT3
#define ICP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef ICP_TRACE_EVENT4
#define ICP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef ICP_TRACE_EVENT5
#define ICP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef ICP_TRACE_EVENT6
#define ICP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef ICP_TRACE_DEBUG0
#define ICP_TRACE_DEBUG0(m)
#endif
#ifndef ICP_TRACE_DEBUG1
#define ICP_TRACE_DEBUG1(m,p1)
#endif
#ifndef ICP_TRACE_DEBUG2
#define ICP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef ICP_TRACE_DEBUG3
#define ICP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef ICP_TRACE_DEBUG4
#define ICP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef ICP_TRACE_DEBUG5
#define ICP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef ICP_TRACE_DEBUG6
#define ICP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef ICP_TRACE_API0
#define ICP_TRACE_API0(m)
#endif
#ifndef ICP_TRACE_API1
#define ICP_TRACE_API1(m,p1)
#endif
#ifndef ICP_TRACE_API2
#define ICP_TRACE_API2(m,p1,p2)
#endif
#ifndef ICP_TRACE_API3
#define ICP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef ICP_TRACE_API4
#define ICP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef ICP_TRACE_API5
#define ICP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef ICP_TRACE_API6
#define ICP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CTP_TRACE_ERROR0
#define CTP_TRACE_ERROR0(m)
#endif
#ifndef CTP_TRACE_ERROR1
#define CTP_TRACE_ERROR1(m,p1)
#endif
#ifndef CTP_TRACE_ERROR2
#define CTP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef CTP_TRACE_ERROR3
#define CTP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef CTP_TRACE_ERROR4
#define CTP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef CTP_TRACE_ERROR5
#define CTP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CTP_TRACE_ERROR6
#define CTP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CTP_TRACE_WARNING0
#define CTP_TRACE_WARNING0(m)
#endif
#ifndef CTP_TRACE_WARNING1
#define CTP_TRACE_WARNING1(m,p1)
#endif
#ifndef CTP_TRACE_WARNING2
#define CTP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef CTP_TRACE_WARNING3
#define CTP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef CTP_TRACE_WARNING4
#define CTP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef CTP_TRACE_WARNING5
#define CTP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CTP_TRACE_WARNING6
#define CTP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CTP_TRACE_EVENT0
#define CTP_TRACE_EVENT0(m)
#endif
#ifndef CTP_TRACE_EVENT1
#define CTP_TRACE_EVENT1(m,p1)
#endif
#ifndef CTP_TRACE_EVENT2
#define CTP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef CTP_TRACE_EVENT3
#define CTP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef CTP_TRACE_EVENT4
#define CTP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef CTP_TRACE_EVENT5
#define CTP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CTP_TRACE_EVENT6
#define CTP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CTP_TRACE_DEBUG0
#define CTP_TRACE_DEBUG0(m)
#endif
#ifndef CTP_TRACE_DEBUG1
#define CTP_TRACE_DEBUG1(m,p1)
#endif
#ifndef CTP_TRACE_DEBUG2
#define CTP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef CTP_TRACE_DEBUG3
#define CTP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef CTP_TRACE_DEBUG4
#define CTP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef CTP_TRACE_DEBUG5
#define CTP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CTP_TRACE_DEBUG6
#define CTP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CTP_TRACE_API0
#define CTP_TRACE_API0(m)
#endif
#ifndef CTP_TRACE_API1
#define CTP_TRACE_API1(m,p1)
#endif
#ifndef CTP_TRACE_API2
#define CTP_TRACE_API2(m,p1,p2)
#endif
#ifndef CTP_TRACE_API3
#define CTP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef CTP_TRACE_API4
#define CTP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef CTP_TRACE_API5
#define CTP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CTP_TRACE_API6
#define CTP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HSP2_TRACE_ERROR0
#define HSP2_TRACE_ERROR0(pcb,m)
#endif
#ifndef HSP2_TRACE_ERROR1
#define HSP2_TRACE_ERROR1(pcb,m,p1)
#endif
#ifndef HSP2_TRACE_ERROR2
#define HSP2_TRACE_ERROR2(pcb,m,p1,p2)
#endif
#ifndef HSP2_TRACE_ERROR3
#define HSP2_TRACE_ERROR3(pcb,m,p1,p2,p3)
#endif
#ifndef HSP2_TRACE_ERROR4
#define HSP2_TRACE_ERROR4(pcb,m,p1,p2,p3,p4)
#endif
#ifndef HSP2_TRACE_ERROR5
#define HSP2_TRACE_ERROR5(pcb,m,p1,p2,p3,p4,p5)
#endif
#ifndef HSP2_TRACE_ERROR6
#define HSP2_TRACE_ERROR6(pcb,m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HSP2_TRACE_WARNING0
#define HSP2_TRACE_WARNING0(pcb,m)
#endif
#ifndef HSP2_TRACE_WARNING1
#define HSP2_TRACE_WARNING1(pcb,m,p1)
#endif
#ifndef HSP2_TRACE_WARNING2
#define HSP2_TRACE_WARNING2(pcb,m,p1,p2)
#endif
#ifndef HSP2_TRACE_WARNING3
#define HSP2_TRACE_WARNING3(pcb,m,p1,p2,p3)
#endif
#ifndef HSP2_TRACE_WARNING4
#define HSP2_TRACE_WARNING4(pcb,m,p1,p2,p3,p4)
#endif
#ifndef HSP2_TRACE_WARNING5
#define HSP2_TRACE_WARNING5(pcb,m,p1,p2,p3,p4,p5)
#endif
#ifndef HSP2_TRACE_WARNING6
#define HSP2_TRACE_WARNING6(pcb,m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HSP2_TRACE_API0
#define HSP2_TRACE_API0(pcb,m)
#endif
#ifndef HSP2_TRACE_API1
#define HSP2_TRACE_API1(pcb,m,p1)
#endif
#ifndef HSP2_TRACE_API2
#define HSP2_TRACE_API2(pcb,m,p1,p2)
#endif
#ifndef HSP2_TRACE_API3
#define HSP2_TRACE_API3(pcb,m,p1,p2,p3)
#endif
#ifndef HSP2_TRACE_API4
#define HSP2_TRACE_API4(pcb,m,p1,p2,p3,p4)
#endif
#ifndef HSP2_TRACE_API5
#define HSP2_TRACE_API5(pcb,m,p1,p2,p3,p4,p5)
#endif
#ifndef HSP2_TRACE_API6
#define HSP2_TRACE_API6(pcb,m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HSP2_TRACE_EVENT0
#define HSP2_TRACE_EVENT0(pcb,m)
#endif
#ifndef HSP2_TRACE_EVENT1
#define HSP2_TRACE_EVENT1(pcb,m,p1)
#endif
#ifndef HSP2_TRACE_EVENT2
#define HSP2_TRACE_EVENT2(pcb,m,p1,p2)
#endif
#ifndef HSP2_TRACE_EVENT3
#define HSP2_TRACE_EVENT3(pcb,m,p1,p2,p3)
#endif
#ifndef HSP2_TRACE_EVENT4
#define HSP2_TRACE_EVENT4(pcb,m,p1,p2,p3,p4)
#endif
#ifndef HSP2_TRACE_EVENT5
#define HSP2_TRACE_EVENT5(pcb,m,p1,p2,p3,p4,p5)
#endif
#ifndef HSP2_TRACE_EVENT6
#define HSP2_TRACE_EVENT6(pcb,m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HSP2_TRACE_DEBUG0
#define HSP2_TRACE_DEBUG0(pcb,m)
#endif
#ifndef HSP2_TRACE_DEBUG1
#define HSP2_TRACE_DEBUG1(pcb,m,p1)
#endif
#ifndef HSP2_TRACE_DEBUG2
#define HSP2_TRACE_DEBUG2(pcb,m,p1,p2)
#endif
#ifndef HSP2_TRACE_DEBUG3
#define HSP2_TRACE_DEBUG3(pcb,m,p1,p2,p3)
#endif
#ifndef HSP2_TRACE_DEBUG4
#define HSP2_TRACE_DEBUG4(pcb,m,p1,p2,p3,p4)
#endif
#ifndef HSP2_TRACE_DEBUG5
#define HSP2_TRACE_DEBUG5(pcb,m,p1,p2,p3,p4,p5)
#endif
#ifndef HSP2_TRACE_DEBUG6
#define HSP2_TRACE_DEBUG6(pcb,m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFC_TRACE_ERROR0
#define NFC_TRACE_ERROR0(m)
#endif
#ifndef NFC_TRACE_ERROR1
#define NFC_TRACE_ERROR1(m,p1)
#endif
#ifndef NFC_TRACE_ERROR2
#define NFC_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef NFC_TRACE_ERROR3
#define NFC_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef NFC_TRACE_ERROR4
#define NFC_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef NFC_TRACE_ERROR5
#define NFC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFC_TRACE_ERROR6
#define NFC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFC_TRACE_WARNING0
#define NFC_TRACE_WARNING0(m)
#endif
#ifndef NFC_TRACE_WARNING1
#define NFC_TRACE_WARNING1(m,p1)
#endif
#ifndef NFC_TRACE_WARNING2
#define NFC_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef NFC_TRACE_WARNING3
#define NFC_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef NFC_TRACE_WARNING4
#define NFC_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef NFC_TRACE_WARNING5
#define NFC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFC_TRACE_WARNING6
#define NFC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFC_TRACE_API0
#define NFC_TRACE_API0(m)
#endif
#ifndef NFC_TRACE_API1
#define NFC_TRACE_API1(m,p1)
#endif
#ifndef NFC_TRACE_API2
#define NFC_TRACE_API2(m,p1,p2)
#endif
#ifndef NFC_TRACE_API3
#define NFC_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef NFC_TRACE_API4
#define NFC_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef NFC_TRACE_API5
#define NFC_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFC_TRACE_API6
#define NFC_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFC_TRACE_EVENT0
#define NFC_TRACE_EVENT0(m)
#endif
#ifndef NFC_TRACE_EVENT1
#define NFC_TRACE_EVENT1(m,p1)
#endif
#ifndef NFC_TRACE_EVENT2
#define NFC_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef NFC_TRACE_EVENT3
#define NFC_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef NFC_TRACE_EVENT4
#define NFC_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef NFC_TRACE_EVENT5
#define NFC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFC_TRACE_EVENT6
#define NFC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFC_TRACE_DEBUG0
#define NFC_TRACE_DEBUG0(m)
#endif
#ifndef NFC_TRACE_DEBUG1
#define NFC_TRACE_DEBUG1(m,p1)
#endif
#ifndef NFC_TRACE_DEBUG2
#define NFC_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef NFC_TRACE_DEBUG3
#define NFC_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef NFC_TRACE_DEBUG4
#define NFC_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef NFC_TRACE_DEBUG5
#define NFC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFC_TRACE_DEBUG6
#define NFC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NCI_TRACE_ERROR0
#define NCI_TRACE_ERROR0(m)
#endif
#ifndef NCI_TRACE_ERROR1
#define NCI_TRACE_ERROR1(m,p1)
#endif
#ifndef NCI_TRACE_ERROR2
#define NCI_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef NCI_TRACE_ERROR3
#define NCI_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef NCI_TRACE_ERROR4
#define NCI_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef NCI_TRACE_ERROR5
#define NCI_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NCI_TRACE_ERROR6
#define NCI_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NCI_TRACE_WARNING0
#define NCI_TRACE_WARNING0(m)
#endif
#ifndef NCI_TRACE_WARNING1
#define NCI_TRACE_WARNING1(m,p1)
#endif
#ifndef NCI_TRACE_WARNING2
#define NCI_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef NCI_TRACE_WARNING3
#define NCI_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef NCI_TRACE_WARNING4
#define NCI_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef NCI_TRACE_WARNING5
#define NCI_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NCI_TRACE_WARNING6
#define NCI_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NCI_TRACE_API0
#define NCI_TRACE_API0(m)
#endif
#ifndef NCI_TRACE_API1
#define NCI_TRACE_API1(m,p1)
#endif
#ifndef NCI_TRACE_API2
#define NCI_TRACE_API2(m,p1,p2)
#endif
#ifndef NCI_TRACE_API3
#define NCI_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef NCI_TRACE_API4
#define NCI_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef NCI_TRACE_API5
#define NCI_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NCI_TRACE_API6
#define NCI_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NCI_TRACE_EVENT0
#define NCI_TRACE_EVENT0(m)
#endif
#ifndef NCI_TRACE_EVENT1
#define NCI_TRACE_EVENT1(m,p1)
#endif
#ifndef NCI_TRACE_EVENT2
#define NCI_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef NCI_TRACE_EVENT3
#define NCI_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef NCI_TRACE_EVENT4
#define NCI_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef NCI_TRACE_EVENT5
#define NCI_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NCI_TRACE_EVENT6
#define NCI_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NCI_TRACE_DEBUG0
#define NCI_TRACE_DEBUG0(m)
#endif
#ifndef NCI_TRACE_DEBUG1
#define NCI_TRACE_DEBUG1(m,p1)
#endif
#ifndef NCI_TRACE_DEBUG2
#define NCI_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef NCI_TRACE_DEBUG3
#define NCI_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef NCI_TRACE_DEBUG4
#define NCI_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef NCI_TRACE_DEBUG5
#define NCI_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NCI_TRACE_DEBUG6
#define NCI_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RW_TRACE_ERROR0
#define RW_TRACE_ERROR0(m)
#endif
#ifndef RW_TRACE_ERROR1
#define RW_TRACE_ERROR1(m,p1)
#endif
#ifndef RW_TRACE_ERROR2
#define RW_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef RW_TRACE_ERROR3
#define RW_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef RW_TRACE_ERROR4
#define RW_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef RW_TRACE_ERROR5
#define RW_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RW_TRACE_ERROR6
#define RW_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RW_TRACE_WARNING0
#define RW_TRACE_WARNING0(m)
#endif
#ifndef RW_TRACE_WARNING1
#define RW_TRACE_WARNING1(m,p1)
#endif
#ifndef RW_TRACE_WARNING2
#define RW_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef RW_TRACE_WARNING3
#define RW_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef RW_TRACE_WARNING4
#define RW_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef RW_TRACE_WARNING5
#define RW_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RW_TRACE_WARNING6
#define RW_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6) }
#endif

#ifndef RW_TRACE_API0
#define RW_TRACE_API0(m)
#endif
#ifndef RW_TRACE_API1
#define RW_TRACE_API1(m,p1)
#endif
#ifndef RW_TRACE_API2
#define RW_TRACE_API2(m,p1,p2)
#endif
#ifndef RW_TRACE_API3
#define RW_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef RW_TRACE_API4
#define RW_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef RW_TRACE_API5
#define RW_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RW_TRACE_API6
#define RW_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RW_TRACE_EVENT0
#define RW_TRACE_EVENT0(m)
#endif
#ifndef RW_TRACE_EVENT1
#define RW_TRACE_EVENT1(m,p1)
#endif
#ifndef RW_TRACE_EVENT2
#define RW_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef RW_TRACE_EVENT3
#define RW_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef RW_TRACE_EVENT4
#define RW_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef RW_TRACE_EVENT5
#define RW_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RW_TRACE_EVENT6
#define RW_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RW_TRACE_DEBUG0
#define RW_TRACE_DEBUG0(m)
#endif
#ifndef RW_TRACE_DEBUG1
#define RW_TRACE_DEBUG1(m,p1)
#endif
#ifndef RW_TRACE_DEBUG2
#define RW_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef RW_TRACE_DEBUG3
#define RW_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef RW_TRACE_DEBUG4
#define RW_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef RW_TRACE_DEBUG5
#define RW_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RW_TRACE_DEBUG6
#define RW_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CE_TRACE_ERROR0
#define CE_TRACE_ERROR0(m)
#endif
#ifndef CE_TRACE_ERROR1
#define CE_TRACE_ERROR1(m,p1)
#endif
#ifndef CE_TRACE_ERROR2
#define CE_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef CE_TRACE_ERROR3
#define CE_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef CE_TRACE_ERROR4
#define CE_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef CE_TRACE_ERROR5
#define CE_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CE_TRACE_ERROR6
#define CE_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CE_TRACE_WARNING0
#define CE_TRACE_WARNING0(m)
#endif
#ifndef CE_TRACE_WARNING1
#define CE_TRACE_WARNING1(m,p1)
#endif
#ifndef CE_TRACE_WARNING2
#define CE_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef CE_TRACE_WARNING3
#define CE_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef CE_TRACE_WARNING4
#define CE_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef CE_TRACE_WARNING5
#define CE_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CE_TRACE_WARNING6
#define CE_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CE_TRACE_API0
#define CE_TRACE_API0(m)
#endif
#ifndef CE_TRACE_API1
#define CE_TRACE_API1(m,p1)
#endif
#ifndef CE_TRACE_API2
#define CE_TRACE_API2(m,p1,p2)
#endif
#ifndef CE_TRACE_API3
#define CE_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef CE_TRACE_API4
#define CE_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef CE_TRACE_API5
#define CE_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CE_TRACE_API6
#define CE_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CE_TRACE_EVENT0
#define CE_TRACE_EVENT0(m)
#endif
#ifndef CE_TRACE_EVENT1
#define CE_TRACE_EVENT1(m,p1)
#endif
#ifndef CE_TRACE_EVENT2
#define CE_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef CE_TRACE_EVENT3
#define CE_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef CE_TRACE_EVENT4
#define CE_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef CE_TRACE_EVENT5
#define CE_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CE_TRACE_EVENT6
#define CE_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef CE_TRACE_DEBUG0
#define CE_TRACE_DEBUG0(m)
#endif
#ifndef CE_TRACE_DEBUG1
#define CE_TRACE_DEBUG1(m,p1)
#endif
#ifndef CE_TRACE_DEBUG2
#define CE_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef CE_TRACE_DEBUG3
#define CE_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef CE_TRACE_DEBUG4
#define CE_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef CE_TRACE_DEBUG5
#define CE_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef CE_TRACE_DEBUG6
#define CE_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NDEF_TRACE_ERROR0
#define NDEF_TRACE_ERROR0(m)
#endif
#ifndef NDEF_TRACE_ERROR1
#define NDEF_TRACE_ERROR1(m,p1)
#endif
#ifndef NDEF_TRACE_ERROR2
#define NDEF_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef NDEF_TRACE_ERROR3
#define NDEF_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef NDEF_TRACE_ERROR4
#define NDEF_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef NDEF_TRACE_ERROR5
#define NDEF_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NDEF_TRACE_ERROR6
#define NDEF_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NDEF_TRACE_WARNING0
#define NDEF_TRACE_WARNING0(m)
#endif
#ifndef NDEF_TRACE_WARNING1
#define NDEF_TRACE_WARNING1(m,p1)
#endif
#ifndef NDEF_TRACE_WARNING2
#define NDEF_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef NDEF_TRACE_WARNING3
#define NDEF_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef NDEF_TRACE_WARNING4
#define NDEF_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef NDEF_TRACE_WARNING5
#define NDEF_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NDEF_TRACE_WARNING6
#define NDEF_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NDEF_TRACE_API0
#define NDEF_TRACE_API0(m)
#endif
#ifndef NDEF_TRACE_API1
#define NDEF_TRACE_API1(m,p1)
#endif
#ifndef NDEF_TRACE_API2
#define NDEF_TRACE_API2(m,p1,p2)
#endif
#ifndef NDEF_TRACE_API3
#define NDEF_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef NDEF_TRACE_API4
#define NDEF_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef NDEF_TRACE_API5
#define NDEF_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NDEF_TRACE_API6
#define NDEF_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NDEF_TRACE_EVENT0
#define NDEF_TRACE_EVENT0(m)
#endif
#ifndef NDEF_TRACE_EVENT1
#define NDEF_TRACE_EVENT1(m,p1)
#endif
#ifndef NDEF_TRACE_EVENT2
#define NDEF_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef NDEF_TRACE_EVENT3
#define NDEF_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef NDEF_TRACE_EVENT4
#define NDEF_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef NDEF_TRACE_EVENT5
#define NDEF_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NDEF_TRACE_EVENT6
#define NDEF_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NDEF_TRACE_DEBUG0
#define NDEF_TRACE_DEBUG0(m)
#endif
#ifndef NDEF_TRACE_DEBUG1
#define NDEF_TRACE_DEBUG1(m,p1)
#endif
#ifndef NDEF_TRACE_DEBUG2
#define NDEF_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef NDEF_TRACE_DEBUG3
#define NDEF_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef NDEF_TRACE_DEBUG4
#define NDEF_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef NDEF_TRACE_DEBUG5
#define NDEF_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NDEF_TRACE_DEBUG6
#define NDEF_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFA_TRACE_ERROR0
#define NFA_TRACE_ERROR0(m)
#endif
#ifndef NFA_TRACE_ERROR1
#define NFA_TRACE_ERROR1(m,p1)
#endif
#ifndef NFA_TRACE_ERROR2
#define NFA_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef NFA_TRACE_ERROR3
#define NFA_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef NFA_TRACE_ERROR4
#define NFA_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef NFA_TRACE_ERROR5
#define NFA_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFA_TRACE_ERROR6
#define NFA_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFA_TRACE_WARNING0
#define NFA_TRACE_WARNING0(m)
#endif
#ifndef NFA_TRACE_WARNING1
#define NFA_TRACE_WARNING1(m,p1)
#endif
#ifndef NFA_TRACE_WARNING2
#define NFA_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef NFA_TRACE_WARNING3
#define NFA_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef NFA_TRACE_WARNING4
#define NFA_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef NFA_TRACE_WARNING5
#define NFA_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFA_TRACE_WARNING6
#define NFA_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFA_TRACE_API0
#define NFA_TRACE_API0(m)
#endif
#ifndef NFA_TRACE_API1
#define NFA_TRACE_API1(m,p1)
#endif
#ifndef NFA_TRACE_API2
#define NFA_TRACE_API2(m,p1,p2)
#endif
#ifndef NFA_TRACE_API3
#define NFA_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef NFA_TRACE_API4
#define NFA_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef NFA_TRACE_API5
#define NFA_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFA_TRACE_API6
#define NFA_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFA_TRACE_EVENT0
#define NFA_TRACE_EVENT0(m)
#endif
#ifndef NFA_TRACE_EVENT1
#define NFA_TRACE_EVENT1(m,p1)
#endif
#ifndef NFA_TRACE_EVENT2
#define NFA_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef NFA_TRACE_EVENT3
#define NFA_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef NFA_TRACE_EVENT4
#define NFA_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef NFA_TRACE_EVENT5
#define NFA_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFA_TRACE_EVENT6
#define NFA_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef NFA_TRACE_DEBUG0
#define NFA_TRACE_DEBUG0(m)
#endif
#ifndef NFA_TRACE_DEBUG1
#define NFA_TRACE_DEBUG1(m,p1)
#endif
#ifndef NFA_TRACE_DEBUG2
#define NFA_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef NFA_TRACE_DEBUG3
#define NFA_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef NFA_TRACE_DEBUG4
#define NFA_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef NFA_TRACE_DEBUG5
#define NFA_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef NFA_TRACE_DEBUG6
#define NFA_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDH_TRACE_ERROR0
#define HIDH_TRACE_ERROR0(m)
#endif
#ifndef HIDH_TRACE_ERROR1
#define HIDH_TRACE_ERROR1(m,p1)
#endif
#ifndef HIDH_TRACE_ERROR2
#define HIDH_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef HIDH_TRACE_ERROR3
#define HIDH_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef HIDH_TRACE_ERROR4
#define HIDH_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef HIDH_TRACE_ERROR5
#define HIDH_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDH_TRACE_ERROR6
#define HIDH_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDH_TRACE_WARNING0
#define HIDH_TRACE_WARNING0(m)
#endif
#ifndef HIDH_TRACE_WARNING1
#define HIDH_TRACE_WARNING1(m,p1)
#endif
#ifndef HIDH_TRACE_WARNING2
#define HIDH_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef HIDH_TRACE_WARNING3
#define HIDH_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef HIDH_TRACE_WARNING4
#define HIDH_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef HIDH_TRACE_WARNING5
#define HIDH_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDH_TRACE_WARNING6
#define HIDH_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDH_TRACE_API0
#define HIDH_TRACE_API0(m)
#endif
#ifndef HIDH_TRACE_API1
#define HIDH_TRACE_API1(m,p1)
#endif
#ifndef HIDH_TRACE_API2
#define HIDH_TRACE_API2(m,p1,p2)
#endif
#ifndef HIDH_TRACE_API3
#define HIDH_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef HIDH_TRACE_API4
#define HIDH_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef HIDH_TRACE_API5
#define HIDH_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDH_TRACE_API6
#define HIDH_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDH_TRACE_EVENT0
#define HIDH_TRACE_EVENT0(m)
#endif
#ifndef HIDH_TRACE_EVENT1
#define HIDH_TRACE_EVENT1(m,p1)
#endif
#ifndef HIDH_TRACE_EVENT2
#define HIDH_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef HIDH_TRACE_EVENT3
#define HIDH_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef HIDH_TRACE_EVENT4
#define HIDH_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef HIDH_TRACE_EVENT5
#define HIDH_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDH_TRACE_EVENT6
#define HIDH_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDH_TRACE_DEBUG0
#define HIDH_TRACE_DEBUG0(m)
#endif
#ifndef HIDH_TRACE_DEBUG1
#define HIDH_TRACE_DEBUG1(m,p1)
#endif
#ifndef HIDH_TRACE_DEBUG2
#define HIDH_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef HIDH_TRACE_DEBUG3
#define HIDH_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef HIDH_TRACE_DEBUG4
#define HIDH_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef HIDH_TRACE_DEBUG5
#define HIDH_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDH_TRACE_DEBUG6
#define HIDH_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDD_TRACE_ERROR0
#define HIDD_TRACE_ERROR0(m)
#endif
#ifndef HIDD_TRACE_ERROR1
#define HIDD_TRACE_ERROR1(m,p1)
#endif
#ifndef HIDD_TRACE_ERROR2
#define HIDD_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef HIDD_TRACE_ERROR3
#define HIDD_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef HIDD_TRACE_ERROR4
#define HIDD_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef HIDD_TRACE_ERROR5
#define HIDD_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDD_TRACE_ERROR6
#define HIDD_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDD_TRACE_WARNING0
#define HIDD_TRACE_WARNING0(m)
#endif
#ifndef HIDD_TRACE_WARNING1
#define HIDD_TRACE_WARNING1(m,p1)
#endif
#ifndef HIDD_TRACE_WARNING2
#define HIDD_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef HIDD_TRACE_WARNING3
#define HIDD_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef HIDD_TRACE_WARNING4
#define HIDD_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef HIDD_TRACE_WARNING5
#define HIDD_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDD_TRACE_WARNING6
#define HIDD_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDD_TRACE_API0
#define HIDD_TRACE_API0(m)
#endif
#ifndef HIDD_TRACE_API1
#define HIDD_TRACE_API1(m,p1)
#endif
#ifndef HIDD_TRACE_API2
#define HIDD_TRACE_API2(m,p1,p2)
#endif
#ifndef HIDD_TRACE_API3
#define HIDD_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef HIDD_TRACE_API4
#define HIDD_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef HIDD_TRACE_API5
#define HIDD_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDD_TRACE_API6
#define HIDD_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDD_TRACE_EVENT0
#define HIDD_TRACE_EVENT0(m)
#endif
#ifndef HIDD_TRACE_EVENT1
#define HIDD_TRACE_EVENT1(m,p1)
#endif
#ifndef HIDD_TRACE_EVENT2
#define HIDD_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef HIDD_TRACE_EVENT3
#define HIDD_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef HIDD_TRACE_EVENT4
#define HIDD_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef HIDD_TRACE_EVENT5
#define HIDD_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDD_TRACE_EVENT6
#define HIDD_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HIDD_TRACE_DEBUG0
#define HIDD_TRACE_DEBUG0(m)
#endif
#ifndef HIDD_TRACE_DEBUG1
#define HIDD_TRACE_DEBUG1(m,p1)
#endif
#ifndef HIDD_TRACE_DEBUG2
#define HIDD_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef HIDD_TRACE_DEBUG3
#define HIDD_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef HIDD_TRACE_DEBUG4
#define HIDD_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef HIDD_TRACE_DEBUG5
#define HIDD_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HIDD_TRACE_DEBUG6
#define HIDD_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef DUN_TRACE_ERROR0
#define DUN_TRACE_ERROR0(m)
#endif
#ifndef DUN_TRACE_ERROR1
#define DUN_TRACE_ERROR1(m,p1)
#endif
#ifndef DUN_TRACE_ERROR2
#define DUN_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef DUN_TRACE_ERROR3
#define DUN_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef DUN_TRACE_ERROR4
#define DUN_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef DUN_TRACE_ERROR5
#define DUN_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef DUN_TRACE_ERROR6
#define DUN_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef DUN_TRACE_WARNING0
#define DUN_TRACE_WARNING0(m)
#endif
#ifndef DUN_TRACE_WARNING1
#define DUN_TRACE_WARNING1(m,p1)
#endif
#ifndef DUN_TRACE_WARNING2
#define DUN_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef DUN_TRACE_WARNING3
#define DUN_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef DUN_TRACE_WARNING4
#define DUN_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef DUN_TRACE_WARNING5
#define DUN_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef DUN_TRACE_WARNING6
#define DUN_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef DUN_TRACE_API0
#define DUN_TRACE_API0(m)
#endif
#ifndef DUN_TRACE_API1
#define DUN_TRACE_API1(m,p1)
#endif
#ifndef DUN_TRACE_API2
#define DUN_TRACE_API2(m,p1,p2)
#endif
#ifndef DUN_TRACE_API3
#define DUN_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef DUN_TRACE_API4
#define DUN_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef DUN_TRACE_API5
#define DUN_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef DUN_TRACE_API6
#define DUN_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef DUN_TRACE_EVENT0
#define DUN_TRACE_EVENT0(m)
#endif
#ifndef DUN_TRACE_EVENT1
#define DUN_TRACE_EVENT1(m,p1)
#endif
#ifndef DUN_TRACE_EVENT2
#define DUN_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef DUN_TRACE_EVENT3
#define DUN_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef DUN_TRACE_EVENT4
#define DUN_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef DUN_TRACE_EVENT5
#define DUN_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef DUN_TRACE_EVENT6
#define DUN_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef DUN_TRACE_DEBUG0
#define DUN_TRACE_DEBUG0(m)
#endif
#ifndef DUN_TRACE_DEBUG1
#define DUN_TRACE_DEBUG1(m,p1)
#endif
#ifndef DUN_TRACE_DEBUG2
#define DUN_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef DUN_TRACE_DEBUG3
#define DUN_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef DUN_TRACE_DEBUG4
#define DUN_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef DUN_TRACE_DEBUG5
#define DUN_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef DUN_TRACE_DEBUG6
#define DUN_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRP_TRACE_ERROR0
#define HCRP_TRACE_ERROR0(m)
#endif
#ifndef HCRP_TRACE_ERROR1
#define HCRP_TRACE_ERROR1(m,p1)
#endif
#ifndef HCRP_TRACE_ERROR2
#define HCRP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef HCRP_TRACE_ERROR3
#define HCRP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef HCRP_TRACE_ERROR4
#define HCRP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef HCRP_TRACE_ERROR5
#define HCRP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRP_TRACE_ERROR6
#define HCRP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRP_TRACE_WARNING0
#define HCRP_TRACE_WARNING0(m)
#endif
#ifndef HCRP_TRACE_WARNING1
#define HCRP_TRACE_WARNING1(m,p1)
#endif
#ifndef HCRP_TRACE_WARNING2
#define HCRP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef HCRP_TRACE_WARNING3
#define HCRP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef HCRP_TRACE_WARNING4
#define HCRP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef HCRP_TRACE_WARNING5
#define HCRP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRP_TRACE_WARNING6
#define HCRP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRP_TRACE_API0
#define HCRP_TRACE_API0(m)
#endif
#ifndef HCRP_TRACE_API1
#define HCRP_TRACE_API1(m,p1)
#endif
#ifndef HCRP_TRACE_API2
#define HCRP_TRACE_API2(m,p1,p2)
#endif
#ifndef HCRP_TRACE_API3
#define HCRP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef HCRP_TRACE_API4
#define HCRP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef HCRP_TRACE_API5
#define HCRP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRP_TRACE_API6
#define HCRP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRP_TRACE_EVENT0
#define HCRP_TRACE_EVENT0(m)
#endif
#ifndef HCRP_TRACE_EVENT1
#define HCRP_TRACE_EVENT1(m,p1)
#endif
#ifndef HCRP_TRACE_EVENT2
#define HCRP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef HCRP_TRACE_EVENT3
#define HCRP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef HCRP_TRACE_EVENT4
#define HCRP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef HCRP_TRACE_EVENT5
#define HCRP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRP_TRACE_EVENT6
#define HCRP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRP_TRACE_DEBUG0
#define HCRP_TRACE_DEBUG0(m)
#endif
#ifndef HCRP_TRACE_DEBUG1
#define HCRP_TRACE_DEBUG1(m,p1)
#endif
#ifndef HCRP_TRACE_DEBUG2
#define HCRP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef HCRP_TRACE_DEBUG3
#define HCRP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef HCRP_TRACE_DEBUG4
#define HCRP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef HCRP_TRACE_DEBUG5
#define HCRP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRP_TRACE_DEBUG6
#define HCRP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRPM_TRACE_ERROR0
#define HCRPM_TRACE_ERROR0(m)
#endif
#ifndef HCRPM_TRACE_ERROR1
#define HCRPM_TRACE_ERROR1(m,p1)
#endif
#ifndef HCRPM_TRACE_ERROR2
#define HCRPM_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef HCRPM_TRACE_ERROR3
#define HCRPM_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef HCRPM_TRACE_ERROR4
#define HCRPM_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef HCRPM_TRACE_ERROR5
#define HCRPM_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRPM_TRACE_ERROR6
#define HCRPM_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRPM_TRACE_WARNING0
#define HCRPM_TRACE_WARNING0(m)
#endif
#ifndef HCRPM_TRACE_WARNING1
#define HCRPM_TRACE_WARNING1(m,p1)
#endif
#ifndef HCRPM_TRACE_WARNING2
#define HCRPM_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef HCRPM_TRACE_WARNING3
#define HCRPM_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef HCRPM_TRACE_WARNING4
#define HCRPM_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef HCRPM_TRACE_WARNING5
#define HCRPM_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRPM_TRACE_WARNING6
#define HCRPM_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRPM_TRACE_API0
#define HCRPM_TRACE_API0(m)
#endif
#ifndef HCRPM_TRACE_API1
#define HCRPM_TRACE_API1(m,p1)
#endif
#ifndef HCRPM_TRACE_API2
#define HCRPM_TRACE_API2(m,p1,p2)
#endif
#ifndef HCRPM_TRACE_API3
#define HCRPM_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef HCRPM_TRACE_API4
#define HCRPM_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef HCRPM_TRACE_API5
#define HCRPM_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRPM_TRACE_API6
#define HCRPM_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRPM_TRACE_EVENT0
#define HCRPM_TRACE_EVENT0(m)
#endif
#ifndef HCRPM_TRACE_EVENT1
#define HCRPM_TRACE_EVENT1(m,p1)
#endif
#ifndef HCRPM_TRACE_EVENT2
#define HCRPM_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef HCRPM_TRACE_EVENT3
#define HCRPM_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef HCRPM_TRACE_EVENT4
#define HCRPM_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef HCRPM_TRACE_EVENT5
#define HCRPM_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRPM_TRACE_EVENT6
#define HCRPM_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef HCRPM_TRACE_DEBUG0
#define HCRPM_TRACE_DEBUG0(m)
#endif
#ifndef HCRPM_TRACE_DEBUG1
#define HCRPM_TRACE_DEBUG1(m,p1)
#endif
#ifndef HCRPM_TRACE_DEBUG2
#define HCRPM_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef HCRPM_TRACE_DEBUG3
#define HCRPM_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef HCRPM_TRACE_DEBUG4
#define HCRPM_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef HCRPM_TRACE_DEBUG5
#define HCRPM_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef HCRPM_TRACE_DEBUG6
#define HCRPM_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RPC_TRACE_ERROR0
#define RPC_TRACE_ERROR0(m)
#endif
#ifndef RPC_TRACE_ERROR1
#define RPC_TRACE_ERROR1(m,p1)
#endif
#ifndef RPC_TRACE_ERROR2
#define RPC_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef RPC_TRACE_ERROR3
#define RPC_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef RPC_TRACE_ERROR4
#define RPC_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef RPC_TRACE_ERROR5
#define RPC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RPC_TRACE_ERROR6
#define RPC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RPC_TRACE_WARNING0
#define RPC_TRACE_WARNING0(m)
#endif
#ifndef RPC_TRACE_WARNING1
#define RPC_TRACE_WARNING1(m,p1)
#endif
#ifndef RPC_TRACE_WARNING2
#define RPC_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef RPC_TRACE_WARNING3
#define RPC_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef RPC_TRACE_WARNING4
#define RPC_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef RPC_TRACE_WARNING5
#define RPC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RPC_TRACE_WARNING6
#define RPC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RPC_TRACE_API0
#define RPC_TRACE_API0(m)
#endif
#ifndef RPC_TRACE_API1
#define RPC_TRACE_API1(m,p1)
#endif
#ifndef RPC_TRACE_API2
#define RPC_TRACE_API2(m,p1,p2)
#endif
#ifndef RPC_TRACE_API3
#define RPC_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef RPC_TRACE_API4
#define RPC_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef RPC_TRACE_API5
#define RPC_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RPC_TRACE_API6
#define RPC_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RPC_TRACE_EVENT0
#define RPC_TRACE_EVENT0(m)
#endif
#ifndef RPC_TRACE_EVENT1
#define RPC_TRACE_EVENT1(m,p1)
#endif
#ifndef RPC_TRACE_EVENT2
#define RPC_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef RPC_TRACE_EVENT3
#define RPC_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef RPC_TRACE_EVENT4
#define RPC_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef RPC_TRACE_EVENT5
#define RPC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RPC_TRACE_EVENT6
#define RPC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef RPC_TRACE_DEBUG0
#define RPC_TRACE_DEBUG0(m)
#endif
#ifndef RPC_TRACE_DEBUG1
#define RPC_TRACE_DEBUG1(m,p1)
#endif
#ifndef RPC_TRACE_DEBUG2
#define RPC_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef RPC_TRACE_DEBUG3
#define RPC_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef RPC_TRACE_DEBUG4
#define RPC_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef RPC_TRACE_DEBUG5
#define RPC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef RPC_TRACE_DEBUG6
#define RPC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BNEP_TRACE_ERROR0
#define BNEP_TRACE_ERROR0(m)
#endif
#ifndef BNEP_TRACE_ERROR1
#define BNEP_TRACE_ERROR1(m,p1)
#endif
#ifndef BNEP_TRACE_ERROR2
#define BNEP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef BNEP_TRACE_ERROR3
#define BNEP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef BNEP_TRACE_ERROR4
#define BNEP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef BNEP_TRACE_ERROR5
#define BNEP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BNEP_TRACE_ERROR6
#define BNEP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BNEP_TRACE_WARNING0
#define BNEP_TRACE_WARNING0(m)
#endif
#ifndef BNEP_TRACE_WARNING1
#define BNEP_TRACE_WARNING1(m,p1)
#endif
#ifndef BNEP_TRACE_WARNING2
#define BNEP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef BNEP_TRACE_WARNING3
#define BNEP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef BNEP_TRACE_WARNING4
#define BNEP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef BNEP_TRACE_WARNING5
#define BNEP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BNEP_TRACE_WARNING6
#define BNEP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BNEP_TRACE_API0
#define BNEP_TRACE_API0(m)
#endif
#ifndef BNEP_TRACE_API1
#define BNEP_TRACE_API1(m,p1)
#endif
#ifndef BNEP_TRACE_API2
#define BNEP_TRACE_API2(m,p1,p2)
#endif
#ifndef BNEP_TRACE_API3
#define BNEP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef BNEP_TRACE_API4
#define BNEP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef BNEP_TRACE_API5
#define BNEP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BNEP_TRACE_API6
#define BNEP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BNEP_TRACE_EVENT0
#define BNEP_TRACE_EVENT0(m)
#endif
#ifndef BNEP_TRACE_EVENT1
#define BNEP_TRACE_EVENT1(m,p1)
#endif
#ifndef BNEP_TRACE_EVENT2
#define BNEP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef BNEP_TRACE_EVENT3
#define BNEP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef BNEP_TRACE_EVENT4
#define BNEP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef BNEP_TRACE_EVENT5
#define BNEP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BNEP_TRACE_EVENT6
#define BNEP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef BNEP_TRACE_DEBUG0
#define BNEP_TRACE_DEBUG0(m)
#endif
#ifndef BNEP_TRACE_DEBUG1
#define BNEP_TRACE_DEBUG1(m,p1)
#endif
#ifndef BNEP_TRACE_DEBUG2
#define BNEP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef BNEP_TRACE_DEBUG3
#define BNEP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef BNEP_TRACE_DEBUG4
#define BNEP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef BNEP_TRACE_DEBUG5
#define BNEP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef BNEP_TRACE_DEBUG6
#define BNEP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MSKB_TRACE_0
#define MSKB_TRACE_0(m)
#endif
#ifndef MSKB_TRACE_1
#define MSKB_TRACE_1(m,p1)
#endif
#ifndef MSKB_TRACE_2
#define MSKB_TRACE_2(m,p1,p2)
#endif
#ifndef MSKB_TRACE_3
#define MSKB_TRACE_3(m,p1,p2,p3)
#endif
#ifndef MSKB_TRACE_4
#define MSKB_TRACE_4(m,p1,p2,p3,p4)
#endif
#ifndef MSKB_TRACE_5
#define MSKB_TRACE_5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MSKB_TRACE_6
#define MSKB_TRACE_6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MSKB_DEBUG_0
#define MSKB_DEBUG_0(m)
#endif
#ifndef MSKB_DEBUG_1
#define MSKB_DEBUG_1(m,p1)
#endif
#ifndef MSKB_DEBUG_2
#define MSKB_DEBUG_2(m,p1,p2)
#endif
#ifndef MSKB_DEBUG_3
#define MSKB_DEBUG_3(m,p1,p2,p3)
#endif
#ifndef MSKB_DEBUG_4
#define MSKB_DEBUG_4(m,p1,p2,p3,p4)
#endif
#ifndef MSKB_DEBUG_5
#define MSKB_DEBUG_5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MSKB_DEBUG_6
#define MSKB_DEBUG_6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MSKB_ERROR_0
#define MSKB_ERROR_0(m)
#endif
#ifndef MSKB_ERROR_1
#define MSKB_ERROR_1(m,p1)
#endif
#ifndef MSKB_ERROR_2
#define MSKB_ERROR_2(m,p1,p2)
#endif
#ifndef MSKB_ERROR_3
#define MSKB_ERROR_3(m,p1,p2,p3)
#endif
#ifndef MSKB_ERROR_4
#define MSKB_ERROR_4(m,p1,p2,p3,p4)
#endif
#ifndef MSKB_ERROR_5
#define MSKB_ERROR_5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MSKB_ERROR_6
#define MSKB_ERROR_6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef PAN_TRACE_ERROR0
#define PAN_TRACE_ERROR0(m)
#endif
#ifndef PAN_TRACE_ERROR1
#define PAN_TRACE_ERROR1(m,p1)
#endif
#ifndef PAN_TRACE_ERROR2
#define PAN_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef PAN_TRACE_ERROR3
#define PAN_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef PAN_TRACE_ERROR4
#define PAN_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef PAN_TRACE_ERROR5
#define PAN_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef PAN_TRACE_ERROR6
#define PAN_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef PAN_TRACE_WARNING0
#define PAN_TRACE_WARNING0(m)
#endif
#ifndef PAN_TRACE_WARNING1
#define PAN_TRACE_WARNING1(m,p1)
#endif
#ifndef PAN_TRACE_WARNING2
#define PAN_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef PAN_TRACE_WARNING3
#define PAN_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef PAN_TRACE_WARNING4
#define PAN_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef PAN_TRACE_WARNING5
#define PAN_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef PAN_TRACE_WARNING6
#define PAN_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef PAN_TRACE_API0
#define PAN_TRACE_API0(m)
#endif
#ifndef PAN_TRACE_API1
#define PAN_TRACE_API1(m,p1)
#endif
#ifndef PAN_TRACE_API2
#define PAN_TRACE_API2(m,p1,p2)
#endif
#ifndef PAN_TRACE_API3
#define PAN_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef PAN_TRACE_API4
#define PAN_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef PAN_TRACE_API5
#define PAN_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef PAN_TRACE_API6
#define PAN_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef PAN_TRACE_EVENT0
#define PAN_TRACE_EVENT0(m)
#endif
#ifndef PAN_TRACE_EVENT1
#define PAN_TRACE_EVENT1(m,p1)
#endif
#ifndef PAN_TRACE_EVENT2
#define PAN_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef PAN_TRACE_EVENT3
#define PAN_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef PAN_TRACE_EVENT4
#define PAN_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef PAN_TRACE_EVENT5
#define PAN_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef PAN_TRACE_EVENT6
#define PAN_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef PAN_TRACE_DEBUG0
#define PAN_TRACE_DEBUG0(m)
#endif
#ifndef PAN_TRACE_DEBUG1
#define PAN_TRACE_DEBUG1(m,p1)
#endif
#ifndef PAN_TRACE_DEBUG2
#define PAN_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef PAN_TRACE_DEBUG3
#define PAN_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef PAN_TRACE_DEBUG4
#define PAN_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef PAN_TRACE_DEBUG5
#define PAN_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef PAN_TRACE_DEBUG6
#define PAN_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SAP_TRACE_ERROR0
#define SAP_TRACE_ERROR0(m)
#endif
#ifndef SAP_TRACE_ERROR1
#define SAP_TRACE_ERROR1(m,p1)
#endif
#ifndef SAP_TRACE_ERROR2
#define SAP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef SAP_TRACE_ERROR3
#define SAP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef SAP_TRACE_ERROR4
#define SAP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef SAP_TRACE_ERROR5
#define SAP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SAP_TRACE_ERROR6
#define SAP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SAP_TRACE_WARNING0
#define SAP_TRACE_WARNING0(m)
#endif
#ifndef SAP_TRACE_WARNING1
#define SAP_TRACE_WARNING1(m,p1)
#endif
#ifndef SAP_TRACE_WARNING2
#define SAP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef SAP_TRACE_WARNING3
#define SAP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef SAP_TRACE_WARNING4
#define SAP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef SAP_TRACE_WARNING5
#define SAP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SAP_TRACE_WARNING6
#define SAP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SAP_TRACE_API0
#define SAP_TRACE_API0(m)
#endif
#ifndef SAP_TRACE_API1
#define SAP_TRACE_API1(m,p1)
#endif
#ifndef SAP_TRACE_API2
#define SAP_TRACE_API2(m,p1,p2)
#endif
#ifndef SAP_TRACE_API3
#define SAP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef SAP_TRACE_API4
#define SAP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef SAP_TRACE_API5
#define SAP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SAP_TRACE_API6
#define SAP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SAP_TRACE_EVENT0
#define SAP_TRACE_EVENT0(m)
#endif
#ifndef SAP_TRACE_EVENT1
#define SAP_TRACE_EVENT1(m,p1)
#endif
#ifndef SAP_TRACE_EVENT2
#define SAP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef SAP_TRACE_EVENT3
#define SAP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef SAP_TRACE_EVENT4
#define SAP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef SAP_TRACE_EVENT5
#define SAP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SAP_TRACE_EVENT6
#define SAP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SAP_TRACE_DEBUG0
#define SAP_TRACE_DEBUG0(m)
#endif
#ifndef SAP_TRACE_DEBUG1
#define SAP_TRACE_DEBUG1(m,p1)
#endif
#ifndef SAP_TRACE_DEBUG2
#define SAP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef SAP_TRACE_DEBUG3
#define SAP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef SAP_TRACE_DEBUG4
#define SAP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef SAP_TRACE_DEBUG5
#define SAP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SAP_TRACE_DEBUG6
#define SAP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OPP_TRACE_ERROR0
#define OPP_TRACE_ERROR0(m)
#endif
#ifndef OPP_TRACE_ERROR1
#define OPP_TRACE_ERROR1(m,p1)
#endif
#ifndef OPP_TRACE_ERROR2
#define OPP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef OPP_TRACE_ERROR3
#define OPP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef OPP_TRACE_ERROR4
#define OPP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef OPP_TRACE_ERROR5
#define OPP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OPP_TRACE_ERROR6
#define OPP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OPP_TRACE_WARNING0
#define OPP_TRACE_WARNING0(m)
#endif
#ifndef OPP_TRACE_WARNING1
#define OPP_TRACE_WARNING1(m,p1)
#endif
#ifndef OPP_TRACE_WARNING2
#define OPP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef OPP_TRACE_WARNING3
#define OPP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef OPP_TRACE_WARNING4
#define OPP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef OPP_TRACE_WARNING5
#define OPP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OPP_TRACE_WARNING6
#define OPP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OPP_TRACE_EVENT0
#define OPP_TRACE_EVENT0(m)
#endif
#ifndef OPP_TRACE_EVENT1
#define OPP_TRACE_EVENT1(m,p1)
#endif
#ifndef OPP_TRACE_EVENT2
#define OPP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef OPP_TRACE_EVENT3
#define OPP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef OPP_TRACE_EVENT4
#define OPP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef OPP_TRACE_EVENT5
#define OPP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OPP_TRACE_EVENT6
#define OPP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OPP_TRACE_DEBUG0
#define OPP_TRACE_DEBUG0(m)
#endif
#ifndef OPP_TRACE_DEBUG1
#define OPP_TRACE_DEBUG1(m,p1)
#endif
#ifndef OPP_TRACE_DEBUG2
#define OPP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef OPP_TRACE_DEBUG3
#define OPP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef OPP_TRACE_DEBUG4
#define OPP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef OPP_TRACE_DEBUG5
#define OPP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OPP_TRACE_DEBUG6
#define OPP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef OPP_TRACE_API0
#define OPP_TRACE_API0(m)
#endif
#ifndef OPP_TRACE_API1
#define OPP_TRACE_API1(m,p1)
#endif
#ifndef OPP_TRACE_API2
#define OPP_TRACE_API2(m,p1,p2)
#endif
#ifndef OPP_TRACE_API3
#define OPP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef OPP_TRACE_API4
#define OPP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef OPP_TRACE_API5
#define OPP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef OPP_TRACE_API6
#define OPP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef FTP_TRACE_ERROR0
#define FTP_TRACE_ERROR0(m)
#endif
#ifndef FTP_TRACE_ERROR1
#define FTP_TRACE_ERROR1(m,p1)
#endif
#ifndef FTP_TRACE_ERROR2
#define FTP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef FTP_TRACE_ERROR3
#define FTP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef FTP_TRACE_ERROR4
#define FTP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef FTP_TRACE_ERROR5
#define FTP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef FTP_TRACE_ERROR6
#define FTP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef FTP_TRACE_WARNING0
#define FTP_TRACE_WARNING0(m)
#endif
#ifndef FTP_TRACE_WARNING1
#define FTP_TRACE_WARNING1(m,p1)
#endif
#ifndef FTP_TRACE_WARNING2
#define FTP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef FTP_TRACE_WARNING3
#define FTP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef FTP_TRACE_WARNING4
#define FTP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef FTP_TRACE_WARNING5
#define FTP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef FTP_TRACE_WARNING6
#define FTP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef FTP_TRACE_EVENT0
#define FTP_TRACE_EVENT0(m)
#endif
#ifndef FTP_TRACE_EVENT1
#define FTP_TRACE_EVENT1(m,p1)
#endif
#ifndef FTP_TRACE_EVENT2
#define FTP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef FTP_TRACE_EVENT3
#define FTP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef FTP_TRACE_EVENT4
#define FTP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef FTP_TRACE_EVENT5
#define FTP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef FTP_TRACE_EVENT6
#define FTP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef FTP_TRACE_DEBUG0
#define FTP_TRACE_DEBUG0(m)
#endif
#ifndef FTP_TRACE_DEBUG1
#define FTP_TRACE_DEBUG1(m,p1)
#endif
#ifndef FTP_TRACE_DEBUG2
#define FTP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef FTP_TRACE_DEBUG3
#define FTP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef FTP_TRACE_DEBUG4
#define FTP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef FTP_TRACE_DEBUG5
#define FTP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef FTP_TRACE_DEBUG6
#define FTP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef FTP_TRACE_API0
#define FTP_TRACE_API0(m)
#endif
#ifndef FTP_TRACE_API1
#define FTP_TRACE_API1(m,p1)
#endif
#ifndef FTP_TRACE_API2
#define FTP_TRACE_API2(m,p1,p2)
#endif
#ifndef FTP_TRACE_API3
#define FTP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef FTP_TRACE_API4
#define FTP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef FTP_TRACE_API5
#define FTP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef FTP_TRACE_API6
#define FTP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef A2D_TRACE_ERROR0
#define A2D_TRACE_ERROR0(m)
#endif
#ifndef A2D_TRACE_ERROR1
#define A2D_TRACE_ERROR1(m,p1)
#endif
#ifndef A2D_TRACE_ERROR2
#define A2D_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef A2D_TRACE_ERROR3
#define A2D_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef A2D_TRACE_ERROR4
#define A2D_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef A2D_TRACE_ERROR5
#define A2D_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef A2D_TRACE_ERROR6
#define A2D_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef A2D_TRACE_WARNING0
#define A2D_TRACE_WARNING0(m)
#endif
#ifndef A2D_TRACE_WARNING1
#define A2D_TRACE_WARNING1(m,p1)
#endif
#ifndef A2D_TRACE_WARNING2
#define A2D_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef A2D_TRACE_WARNING3
#define A2D_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef A2D_TRACE_WARNING4
#define A2D_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef A2D_TRACE_WARNING5
#define A2D_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef A2D_TRACE_WARNING6
#define A2D_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef A2D_TRACE_EVENT0
#define A2D_TRACE_EVENT0(m)
#endif
#ifndef A2D_TRACE_EVENT1
#define A2D_TRACE_EVENT1(m,p1)
#endif
#ifndef A2D_TRACE_EVENT2
#define A2D_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef A2D_TRACE_EVENT3
#define A2D_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef A2D_TRACE_EVENT4
#define A2D_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef A2D_TRACE_EVENT5
#define A2D_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef A2D_TRACE_EVENT6
#define A2D_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef A2D_TRACE_DEBUG0
#define A2D_TRACE_DEBUG0(m)
#endif
#ifndef A2D_TRACE_DEBUG1
#define A2D_TRACE_DEBUG1(m,p1)
#endif
#ifndef A2D_TRACE_DEBUG2
#define A2D_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef A2D_TRACE_DEBUG3
#define A2D_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef A2D_TRACE_DEBUG4
#define A2D_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef A2D_TRACE_DEBUG5
#define A2D_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef A2D_TRACE_DEBUG6
#define A2D_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef A2D_TRACE_API0
#define A2D_TRACE_API0(m)
#endif
#ifndef A2D_TRACE_API1
#define A2D_TRACE_API1(m,p1)
#endif
#ifndef A2D_TRACE_API2
#define A2D_TRACE_API2(m,p1,p2)
#endif
#ifndef A2D_TRACE_API3
#define A2D_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef A2D_TRACE_API4
#define A2D_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef A2D_TRACE_API5
#define A2D_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef A2D_TRACE_API6
#define A2D_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef VDP_TRACE_ERROR0
#define VDP_TRACE_ERROR0(m)
#endif
#ifndef VDP_TRACE_ERROR1
#define VDP_TRACE_ERROR1(m,p1)
#endif
#ifndef VDP_TRACE_ERROR2
#define VDP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef VDP_TRACE_ERROR3
#define VDP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef VDP_TRACE_ERROR4
#define VDP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef VDP_TRACE_ERROR5
#define VDP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef VDP_TRACE_ERROR6
#define VDP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef VDP_TRACE_WARNING0
#define VDP_TRACE_WARNING0(m)
#endif
#ifndef VDP_TRACE_WARNING1
#define VDP_TRACE_WARNING1(m,p1)
#endif
#ifndef VDP_TRACE_WARNING2
#define VDP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef VDP_TRACE_WARNING3
#define VDP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef VDP_TRACE_WARNING4
#define VDP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef VDP_TRACE_WARNING5
#define VDP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef VDP_TRACE_WARNING6
#define VDP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef VDP_TRACE_EVENT0
#define VDP_TRACE_EVENT0(m)
#endif
#ifndef VDP_TRACE_EVENT1
#define VDP_TRACE_EVENT1(m,p1)
#endif
#ifndef VDP_TRACE_EVENT2
#define VDP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef VDP_TRACE_EVENT3
#define VDP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef VDP_TRACE_EVENT4
#define VDP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef VDP_TRACE_EVENT5
#define VDP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef VDP_TRACE_EVENT6
#define VDP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef VDP_TRACE_DEBUG0
#define VDP_TRACE_DEBUG0(m)
#endif
#ifndef VDP_TRACE_DEBUG1
#define VDP_TRACE_DEBUG1(m,p1)
#endif
#ifndef VDP_TRACE_DEBUG2
#define VDP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef VDP_TRACE_DEBUG3
#define VDP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef VDP_TRACE_DEBUG4
#define VDP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef VDP_TRACE_DEBUG5
#define VDP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef VDP_TRACE_DEBUG6
#define VDP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef VDP_TRACE_API0
#define VDP_TRACE_API0(m)
#endif
#ifndef VDP_TRACE_API1
#define VDP_TRACE_API1(m,p1)
#endif
#ifndef VDP_TRACE_API2
#define VDP_TRACE_API2(m,p1,p2)
#endif
#ifndef VDP_TRACE_API3
#define VDP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef VDP_TRACE_API4
#define VDP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef VDP_TRACE_API5
#define VDP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef VDP_TRACE_API6
#define VDP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LMP_TRACE_ERROR0
#define LMP_TRACE_ERROR0(m)
#endif
#ifndef LMP_TRACE_ERROR1
#define LMP_TRACE_ERROR1(m,p1)
#endif
#ifndef LMP_TRACE_ERROR2
#define LMP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef LMP_TRACE_ERROR3
#define LMP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef LMP_TRACE_ERROR4
#define LMP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef LMP_TRACE_ERROR5
#define LMP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LMP_TRACE_ERROR6
#define LMP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LMP_TRACE_WARNING0
#define LMP_TRACE_WARNING0(m)
#endif
#ifndef LMP_TRACE_WARNING1
#define LMP_TRACE_WARNING1(m,p1)
#endif
#ifndef LMP_TRACE_WARNING2
#define LMP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef LMP_TRACE_WARNING3
#define LMP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef LMP_TRACE_WARNING4
#define LMP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef LMP_TRACE_WARNING5
#define LMP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LMP_TRACE_WARNING6
#define LMP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LMP_TRACE_EVENT0
#define LMP_TRACE_EVENT0(m)
#endif
#ifndef LMP_TRACE_EVENT1
#define LMP_TRACE_EVENT1(m,p1)
#endif
#ifndef LMP_TRACE_EVENT2
#define LMP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef LMP_TRACE_EVENT3
#define LMP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef LMP_TRACE_EVENT4
#define LMP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef LMP_TRACE_EVENT5
#define LMP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LMP_TRACE_EVENT6
#define LMP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LMP_TRACE_DEBUG0
#define LMP_TRACE_DEBUG0(m)
#endif
#ifndef LMP_TRACE_DEBUG1
#define LMP_TRACE_DEBUG1(m,p1)
#endif
#ifndef LMP_TRACE_DEBUG2
#define LMP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef LMP_TRACE_DEBUG3
#define LMP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef LMP_TRACE_DEBUG4
#define LMP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef LMP_TRACE_DEBUG5
#define LMP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LMP_TRACE_DEBUG6
#define LMP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LC_TRACE_ERROR0
#define LC_TRACE_ERROR0(m)
#endif
#ifndef LC_TRACE_ERROR1
#define LC_TRACE_ERROR1(m,p1)
#endif
#ifndef LC_TRACE_ERROR2
#define LC_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef LC_TRACE_ERROR3
#define LC_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef LC_TRACE_ERROR4
#define LC_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef LC_TRACE_ERROR5
#define LC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LC_TRACE_ERROR6
#define LC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LC_TRACE_WARNING0
#define LC_TRACE_WARNING0(m)
#endif
#ifndef LC_TRACE_WARNING1
#define LC_TRACE_WARNING1(m,p1)
#endif
#ifndef LC_TRACE_WARNING2
#define LC_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef LC_TRACE_WARNING3
#define LC_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef LC_TRACE_WARNING4
#define LC_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef LC_TRACE_WARNING5
#define LC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LC_TRACE_WARNING6
#define LC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LC_TRACE_EVENT0
#define LC_TRACE_EVENT0(m)
#endif
#ifndef LC_TRACE_EVENT1
#define LC_TRACE_EVENT1(m,p1)
#endif
#ifndef LC_TRACE_EVENT2
#define LC_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef LC_TRACE_EVENT3
#define LC_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef LC_TRACE_EVENT4
#define LC_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef LC_TRACE_EVENT5
#define LC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LC_TRACE_EVENT6
#define LC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef LC_TRACE_DEBUG0
#define LC_TRACE_DEBUG0(m)
#endif
#ifndef LC_TRACE_DEBUG1
#define LC_TRACE_DEBUG1(m,p1)
#endif
#ifndef LC_TRACE_DEBUG2
#define LC_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef LC_TRACE_DEBUG3
#define LC_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef LC_TRACE_DEBUG4
#define LC_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef LC_TRACE_DEBUG5
#define LC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef LC_TRACE_DEBUG6
#define LC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDA_TRACE_ERROR0
#define SDA_TRACE_ERROR0(m)
#endif
#ifndef SDA_TRACE_ERROR1
#define SDA_TRACE_ERROR1(m,p1)
#endif
#ifndef SDA_TRACE_ERROR2
#define SDA_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef SDA_TRACE_ERROR3
#define SDA_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef SDA_TRACE_ERROR4
#define SDA_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef SDA_TRACE_ERROR5
#define SDA_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDA_TRACE_ERROR6
#define SDA_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDA_TRACE_WARNING0
#define SDA_TRACE_WARNING0(m)
#endif
#ifndef SDA_TRACE_WARNING1
#define SDA_TRACE_WARNING1(m,p1)
#endif
#ifndef SDA_TRACE_WARNING2
#define SDA_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef SDA_TRACE_WARNING3
#define SDA_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef SDA_TRACE_WARNING4
#define SDA_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef SDA_TRACE_WARNING5
#define SDA_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDA_TRACE_WARNING6
#define SDA_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDA_TRACE_EVENT0
#define SDA_TRACE_EVENT0(m)
#endif
#ifndef SDA_TRACE_EVENT1
#define SDA_TRACE_EVENT1(m,p1)
#endif
#ifndef SDA_TRACE_EVENT2
#define SDA_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef SDA_TRACE_EVENT3
#define SDA_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef SDA_TRACE_EVENT4
#define SDA_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef SDA_TRACE_EVENT5
#define SDA_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDA_TRACE_EVENT6
#define SDA_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SDA_TRACE_DEBUG0
#define SDA_TRACE_DEBUG0(m)
#endif
#ifndef SDA_TRACE_DEBUG1
#define SDA_TRACE_DEBUG1(m,p1)
#endif
#ifndef SDA_TRACE_DEBUG2
#define SDA_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef SDA_TRACE_DEBUG3
#define SDA_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef SDA_TRACE_DEBUG4
#define SDA_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef SDA_TRACE_DEBUG5
#define SDA_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SDA_TRACE_DEBUG6
#define SDA_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVDT_TRACE_ERROR0
#define AVDT_TRACE_ERROR0(m)
#endif
#ifndef AVDT_TRACE_ERROR1
#define AVDT_TRACE_ERROR1(m,p1)
#endif
#ifndef AVDT_TRACE_ERROR2
#define AVDT_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef AVDT_TRACE_ERROR3
#define AVDT_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef AVDT_TRACE_ERROR4
#define AVDT_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef AVDT_TRACE_ERROR5
#define AVDT_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVDT_TRACE_ERROR6
#define AVDT_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVDT_TRACE_WARNING0
#define AVDT_TRACE_WARNING0(m)
#endif
#ifndef AVDT_TRACE_WARNING1
#define AVDT_TRACE_WARNING1(m,p1)
#endif
#ifndef AVDT_TRACE_WARNING2
#define AVDT_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef AVDT_TRACE_WARNING3
#define AVDT_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef AVDT_TRACE_WARNING4
#define AVDT_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef AVDT_TRACE_WARNING5
#define AVDT_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVDT_TRACE_WARNING6
#define AVDT_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVDT_TRACE_EVENT0
#define AVDT_TRACE_EVENT0(m)
#endif
#ifndef AVDT_TRACE_EVENT1
#define AVDT_TRACE_EVENT1(m,p1)
#endif
#ifndef AVDT_TRACE_EVENT2
#define AVDT_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef AVDT_TRACE_EVENT3
#define AVDT_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef AVDT_TRACE_EVENT4
#define AVDT_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef AVDT_TRACE_EVENT5
#define AVDT_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVDT_TRACE_EVENT6
#define AVDT_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVDT_TRACE_DEBUG0
#define AVDT_TRACE_DEBUG0(m)
#endif
#ifndef AVDT_TRACE_DEBUG1
#define AVDT_TRACE_DEBUG1(m,p1)
#endif
#ifndef AVDT_TRACE_DEBUG2
#define AVDT_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef AVDT_TRACE_DEBUG3
#define AVDT_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef AVDT_TRACE_DEBUG4
#define AVDT_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef AVDT_TRACE_DEBUG5
#define AVDT_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVDT_TRACE_DEBUG6
#define AVDT_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVDT_TRACE_API0
#define AVDT_TRACE_API0(m)
#endif
#ifndef AVDT_TRACE_API1
#define AVDT_TRACE_API1(m,p1)
#endif
#ifndef AVDT_TRACE_API2
#define AVDT_TRACE_API2(m,p1,p2)
#endif
#ifndef AVDT_TRACE_API3
#define AVDT_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef AVDT_TRACE_API4
#define AVDT_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef AVDT_TRACE_API5
#define AVDT_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVDT_TRACE_API6
#define AVDT_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVCT_TRACE_ERROR0
#define AVCT_TRACE_ERROR0(m)
#endif
#ifndef AVCT_TRACE_ERROR1
#define AVCT_TRACE_ERROR1(m,p1)
#endif
#ifndef AVCT_TRACE_ERROR2
#define AVCT_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef AVCT_TRACE_ERROR3
#define AVCT_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef AVCT_TRACE_ERROR4
#define AVCT_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef AVCT_TRACE_ERROR5
#define AVCT_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVCT_TRACE_ERROR6
#define AVCT_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVCT_TRACE_WARNING0
#define AVCT_TRACE_WARNING0(m)
#endif
#ifndef AVCT_TRACE_WARNING1
#define AVCT_TRACE_WARNING1(m,p1)
#endif
#ifndef AVCT_TRACE_WARNING2
#define AVCT_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef AVCT_TRACE_WARNING3
#define AVCT_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef AVCT_TRACE_WARNING4
#define AVCT_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef AVCT_TRACE_WARNING5
#define AVCT_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVCT_TRACE_WARNING6
#define AVCT_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVCT_TRACE_EVENT0
#define AVCT_TRACE_EVENT0(m)
#endif
#ifndef AVCT_TRACE_EVENT1
#define AVCT_TRACE_EVENT1(m,p1)
#endif
#ifndef AVCT_TRACE_EVENT2
#define AVCT_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef AVCT_TRACE_EVENT3
#define AVCT_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef AVCT_TRACE_EVENT4
#define AVCT_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef AVCT_TRACE_EVENT5
#define AVCT_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVCT_TRACE_EVENT6
#define AVCT_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVCT_TRACE_DEBUG0
#define AVCT_TRACE_DEBUG0(m)
#endif
#ifndef AVCT_TRACE_DEBUG1
#define AVCT_TRACE_DEBUG1(m,p1)
#endif
#ifndef AVCT_TRACE_DEBUG2
#define AVCT_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef AVCT_TRACE_DEBUG3
#define AVCT_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef AVCT_TRACE_DEBUG4
#define AVCT_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef AVCT_TRACE_DEBUG5
#define AVCT_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVCT_TRACE_DEBUG6
#define AVCT_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVCT_TRACE_API0
#define AVCT_TRACE_API0(m)
#endif
#ifndef AVCT_TRACE_API1
#define AVCT_TRACE_API1(m,p1)
#endif
#ifndef AVCT_TRACE_API2
#define AVCT_TRACE_API2(m,p1,p2)
#endif
#ifndef AVCT_TRACE_API3
#define AVCT_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef AVCT_TRACE_API4
#define AVCT_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef AVCT_TRACE_API5
#define AVCT_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVCT_TRACE_API6
#define AVCT_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVRC_TRACE_ERROR0
#define AVRC_TRACE_ERROR0(m)
#endif
#ifndef AVRC_TRACE_ERROR1
#define AVRC_TRACE_ERROR1(m,p1)
#endif
#ifndef AVRC_TRACE_ERROR2
#define AVRC_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef AVRC_TRACE_ERROR3
#define AVRC_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef AVRC_TRACE_ERROR4
#define AVRC_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef AVRC_TRACE_ERROR5
#define AVRC_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVRC_TRACE_ERROR6
#define AVRC_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVRC_TRACE_WARNING0
#define AVRC_TRACE_WARNING0(m)
#endif
#ifndef AVRC_TRACE_WARNING1
#define AVRC_TRACE_WARNING1(m,p1)
#endif
#ifndef AVRC_TRACE_WARNING2
#define AVRC_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef AVRC_TRACE_WARNING3
#define AVRC_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef AVRC_TRACE_WARNING4
#define AVRC_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef AVRC_TRACE_WARNING5
#define AVRC_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVRC_TRACE_WARNING6
#define AVRC_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVRC_TRACE_EVENT0
#define AVRC_TRACE_EVENT0(m)
#endif
#ifndef AVRC_TRACE_EVENT1
#define AVRC_TRACE_EVENT1(m,p1)
#endif
#ifndef AVRC_TRACE_EVENT2
#define AVRC_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef AVRC_TRACE_EVENT3
#define AVRC_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef AVRC_TRACE_EVENT4
#define AVRC_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef AVRC_TRACE_EVENT5
#define AVRC_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVRC_TRACE_EVENT6
#define AVRC_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVRC_TRACE_DEBUG0
#define AVRC_TRACE_DEBUG0(m)
#endif
#ifndef AVRC_TRACE_DEBUG1
#define AVRC_TRACE_DEBUG1(m,p1)
#endif
#ifndef AVRC_TRACE_DEBUG2
#define AVRC_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef AVRC_TRACE_DEBUG3
#define AVRC_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef AVRC_TRACE_DEBUG4
#define AVRC_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef AVRC_TRACE_DEBUG5
#define AVRC_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVRC_TRACE_DEBUG6
#define AVRC_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AVRC_TRACE_API0
#define AVRC_TRACE_API0(m)
#endif
#ifndef AVRC_TRACE_API1
#define AVRC_TRACE_API1(m,p1)
#endif
#ifndef AVRC_TRACE_API2
#define AVRC_TRACE_API2(m,p1,p2)
#endif
#ifndef AVRC_TRACE_API3
#define AVRC_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef AVRC_TRACE_API4
#define AVRC_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef AVRC_TRACE_API5
#define AVRC_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AVRC_TRACE_API6
#define AVRC_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MCA_TRACE_ERROR0
#define MCA_TRACE_ERROR0(m)
#endif
#ifndef MCA_TRACE_ERROR1
#define MCA_TRACE_ERROR1(m,p1)
#endif
#ifndef MCA_TRACE_ERROR2
#define MCA_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef MCA_TRACE_ERROR3
#define MCA_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef MCA_TRACE_ERROR4
#define MCA_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef MCA_TRACE_ERROR5
#define MCA_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MCA_TRACE_ERROR6
#define MCA_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MCA_TRACE_WARNING0
#define MCA_TRACE_WARNING0(m)
#endif
#ifndef MCA_TRACE_WARNING1
#define MCA_TRACE_WARNING1(m,p1)
#endif
#ifndef MCA_TRACE_WARNING2
#define MCA_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef MCA_TRACE_WARNING3
#define MCA_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef MCA_TRACE_WARNING4
#define MCA_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef MCA_TRACE_WARNING5
#define MCA_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MCA_TRACE_WARNING6
#define MCA_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MCA_TRACE_EVENT0
#define MCA_TRACE_EVENT0(m)
#endif
#ifndef MCA_TRACE_EVENT1
#define MCA_TRACE_EVENT1(m,p1)
#endif
#ifndef MCA_TRACE_EVENT2
#define MCA_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef MCA_TRACE_EVENT3
#define MCA_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef MCA_TRACE_EVENT4
#define MCA_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef MCA_TRACE_EVENT5
#define MCA_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MCA_TRACE_EVENT6
#define MCA_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MCA_TRACE_DEBUG0
#define MCA_TRACE_DEBUG0(m)
#endif
#ifndef MCA_TRACE_DEBUG1
#define MCA_TRACE_DEBUG1(m,p1)
#endif
#ifndef MCA_TRACE_DEBUG2
#define MCA_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef MCA_TRACE_DEBUG3
#define MCA_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef MCA_TRACE_DEBUG4
#define MCA_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef MCA_TRACE_DEBUG5
#define MCA_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MCA_TRACE_DEBUG6
#define MCA_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef MCA_TRACE_API0
#define MCA_TRACE_API0(m)
#endif
#ifndef MCA_TRACE_API1
#define MCA_TRACE_API1(m,p1)
#endif
#ifndef MCA_TRACE_API2
#define MCA_TRACE_API2(m,p1,p2)
#endif
#ifndef MCA_TRACE_API3
#define MCA_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef MCA_TRACE_API4
#define MCA_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef MCA_TRACE_API5
#define MCA_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef MCA_TRACE_API6
#define MCA_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AMP_TRACE_ERROR0
#define AMP_TRACE_ERROR0(m)
#endif
#ifndef AMP_TRACE_ERROR1
#define AMP_TRACE_ERROR1(m,p1)
#endif
#ifndef AMP_TRACE_ERROR2
#define AMP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef AMP_TRACE_ERROR3
#define AMP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef AMP_TRACE_ERROR4
#define AMP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef AMP_TRACE_ERROR5
#define AMP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AMP_TRACE_ERROR6
#define AMP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AMP_TRACE_WARNING0
#define AMP_TRACE_WARNING0(m)
#endif
#ifndef AMP_TRACE_WARNING1
#define AMP_TRACE_WARNING1(m,p1)
#endif
#ifndef AMP_TRACE_WARNING2
#define AMP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef AMP_TRACE_WARNING3
#define AMP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef AMP_TRACE_WARNING4
#define AMP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef AMP_TRACE_WARNING5
#define AMP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AMP_TRACE_WARNING6
#define AMP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AMP_TRACE_API0
#define AMP_TRACE_API0(m)
#endif
#ifndef AMP_TRACE_API1
#define AMP_TRACE_API1(m,p1)
#endif
#ifndef AMP_TRACE_API2
#define AMP_TRACE_API2(m,p1,p2)
#endif
#ifndef AMP_TRACE_API3
#define AMP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef AMP_TRACE_API4
#define AMP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef AMP_TRACE_API5
#define AMP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AMP_TRACE_API6
#define AMP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AMP_TRACE_EVENT0
#define AMP_TRACE_EVENT0(m)
#endif
#ifndef AMP_TRACE_EVENT1
#define AMP_TRACE_EVENT1(m,p1)
#endif
#ifndef AMP_TRACE_EVENT2
#define AMP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef AMP_TRACE_EVENT3
#define AMP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef AMP_TRACE_EVENT4
#define AMP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef AMP_TRACE_EVENT5
#define AMP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AMP_TRACE_EVENT6
#define AMP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef AMP_TRACE_DEBUG0
#define AMP_TRACE_DEBUG0(m)
#endif
#ifndef AMP_TRACE_DEBUG1
#define AMP_TRACE_DEBUG1(m,p1)
#endif
#ifndef AMP_TRACE_DEBUG2
#define AMP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef AMP_TRACE_DEBUG3
#define AMP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef AMP_TRACE_DEBUG4
#define AMP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef AMP_TRACE_DEBUG5
#define AMP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef AMP_TRACE_DEBUG6
#define AMP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GATT_TRACE_ERROR0
#define GATT_TRACE_ERROR0(m)
#endif
#ifndef GATT_TRACE_ERROR1
#define GATT_TRACE_ERROR1(m,p1)
#endif
#ifndef GATT_TRACE_ERROR2
#define GATT_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef GATT_TRACE_ERROR3
#define GATT_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef GATT_TRACE_ERROR4
#define GATT_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef GATT_TRACE_ERROR5
#define GATT_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GATT_TRACE_ERROR6
#define GATT_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GATT_TRACE_WARNING0
#define GATT_TRACE_WARNING0(m)
#endif
#ifndef GATT_TRACE_WARNING1
#define GATT_TRACE_WARNING1(m,p1)
#endif
#ifndef GATT_TRACE_WARNING2
#define GATT_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef GATT_TRACE_WARNING3
#define GATT_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef GATT_TRACE_WARNING4
#define GATT_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef GATT_TRACE_WARNING5
#define GATT_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GATT_TRACE_WARNING6
#define GATT_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GATT_TRACE_API0
#define GATT_TRACE_API0(m)
#endif
#ifndef GATT_TRACE_API1
#define GATT_TRACE_API1(m,p1)
#endif
#ifndef GATT_TRACE_API2
#define GATT_TRACE_API2(m,p1,p2)
#endif
#ifndef GATT_TRACE_API3
#define GATT_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef GATT_TRACE_API4
#define GATT_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef GATT_TRACE_API5
#define GATT_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GATT_TRACE_API6
#define GATT_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GATT_TRACE_EVENT0
#define GATT_TRACE_EVENT0(m)
#endif
#ifndef GATT_TRACE_EVENT1
#define GATT_TRACE_EVENT1(m,p1)
#endif
#ifndef GATT_TRACE_EVENT2
#define GATT_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef GATT_TRACE_EVENT3
#define GATT_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef GATT_TRACE_EVENT4
#define GATT_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef GATT_TRACE_EVENT5
#define GATT_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GATT_TRACE_EVENT6
#define GATT_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef GATT_TRACE_DEBUG0
#define GATT_TRACE_DEBUG0(m)
#endif
#ifndef GATT_TRACE_DEBUG1
#define GATT_TRACE_DEBUG1(m,p1)
#endif
#ifndef GATT_TRACE_DEBUG2
#define GATT_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef GATT_TRACE_DEBUG3
#define GATT_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef GATT_TRACE_DEBUG4
#define GATT_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef GATT_TRACE_DEBUG5
#define GATT_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef GATT_TRACE_DEBUG6
#define GATT_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SMP_TRACE_ERROR0
#define SMP_TRACE_ERROR0(m)
#endif
#ifndef SMP_TRACE_ERROR1
#define SMP_TRACE_ERROR1(m,p1)
#endif
#ifndef SMP_TRACE_ERROR2
#define SMP_TRACE_ERROR2(m,p1,p2)
#endif
#ifndef SMP_TRACE_ERROR3
#define SMP_TRACE_ERROR3(m,p1,p2,p3)
#endif
#ifndef SMP_TRACE_ERROR4
#define SMP_TRACE_ERROR4(m,p1,p2,p3,p4)
#endif
#ifndef SMP_TRACE_ERROR5
#define SMP_TRACE_ERROR5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SMP_TRACE_ERROR6
#define SMP_TRACE_ERROR6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SMP_TRACE_WARNING0
#define SMP_TRACE_WARNING0(m)
#endif
#ifndef SMP_TRACE_WARNING1
#define SMP_TRACE_WARNING1(m,p1)
#endif
#ifndef SMP_TRACE_WARNING2
#define SMP_TRACE_WARNING2(m,p1,p2)
#endif
#ifndef SMP_TRACE_WARNING3
#define SMP_TRACE_WARNING3(m,p1,p2,p3)
#endif
#ifndef SMP_TRACE_WARNING4
#define SMP_TRACE_WARNING4(m,p1,p2,p3,p4)
#endif
#ifndef SMP_TRACE_WARNING5
#define SMP_TRACE_WARNING5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SMP_TRACE_WARNING6
#define SMP_TRACE_WARNING6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SMP_TRACE_API0
#define SMP_TRACE_API0(m)
#endif
#ifndef SMP_TRACE_API1
#define SMP_TRACE_API1(m,p1)
#endif
#ifndef SMP_TRACE_API2
#define SMP_TRACE_API2(m,p1,p2)
#endif
#ifndef SMP_TRACE_API3
#define SMP_TRACE_API3(m,p1,p2,p3)
#endif
#ifndef SMP_TRACE_API4
#define SMP_TRACE_API4(m,p1,p2,p3,p4)
#endif
#ifndef SMP_TRACE_API5
#define SMP_TRACE_API5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SMP_TRACE_API6
#define SMP_TRACE_API6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SMP_TRACE_EVENT0
#define SMP_TRACE_EVENT0(m)
#endif
#ifndef SMP_TRACE_EVENT1
#define SMP_TRACE_EVENT1(m,p1)
#endif
#ifndef SMP_TRACE_EVENT2
#define SMP_TRACE_EVENT2(m,p1,p2)
#endif
#ifndef SMP_TRACE_EVENT3
#define SMP_TRACE_EVENT3(m,p1,p2,p3)
#endif
#ifndef SMP_TRACE_EVENT4
#define SMP_TRACE_EVENT4(m,p1,p2,p3,p4)
#endif
#ifndef SMP_TRACE_EVENT5
#define SMP_TRACE_EVENT5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SMP_TRACE_EVENT6
#define SMP_TRACE_EVENT6(m,p1,p2,p3,p4,p5,p6)
#endif

#ifndef SMP_TRACE_DEBUG0
#define SMP_TRACE_DEBUG0(m)
#endif
#ifndef SMP_TRACE_DEBUG1
#define SMP_TRACE_DEBUG1(m,p1)
#endif
#ifndef SMP_TRACE_DEBUG2
#define SMP_TRACE_DEBUG2(m,p1,p2)
#endif
#ifndef SMP_TRACE_DEBUG3
#define SMP_TRACE_DEBUG3(m,p1,p2,p3)
#endif
#ifndef SMP_TRACE_DEBUG4
#define SMP_TRACE_DEBUG4(m,p1,p2,p3,p4)
#endif
#ifndef SMP_TRACE_DEBUG5
#define SMP_TRACE_DEBUG5(m,p1,p2,p3,p4,p5)
#endif
#ifndef SMP_TRACE_DEBUG6
#define SMP_TRACE_DEBUG6(m,p1,p2,p3,p4,p5,p6)
#endif

#endif
#ifdef __cplusplus
}
#endif
#endif // BT_TRACE_H
