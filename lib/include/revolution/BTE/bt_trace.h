// Reference: SHSM include/revolution/bte/bt_trace.h
// Reference: yannicksuter/mscharged-decomp libs/RVL_SDK/include/private/bte/bt_trace.h (Broadcom BTE, Apache-2.0)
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

/* Includes changes by muff1n1634 and the mscharged-decomp contributors; adapted for this project. */

#include <revolution/BTE/data_types.h>

/*******************************************************************************
 * Log functions
 */

#ifdef __cplusplus
    extern "C" {
#endif

extern void LogMsg(UINT32 trace_set_mask, char const *fmt_str, ...);

extern void LogMsg_0(UINT32 trace_set_mask, char const *fmt_str);
extern void LogMsg_1(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1);
extern void LogMsg_2(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2);
extern void LogMsg_3(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3);
extern void LogMsg_4(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3, UINT32 p4);
extern void LogMsg_5(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3, UINT32 p4, UINT32 p5);
extern void LogMsg_6(UINT32 trace_set_mask, char const *fmt_str, UINT32 p1, UINT32 p2, UINT32 p3, UINT32 p4, UINT32 p5, UINT32 p6);

#ifndef BDLT_VA_APPLY_
#define BDLT_VA_APPLY_(m, _6, _5, _4, _3, _2, _1, _0, x, ...)   m(x)
#endif
#ifndef BDLT_VA_APPLY
#define BDLT_VA_APPLY(...)  BDLT_VA_APPLY_(__VA_ARGS__, 6, 5, 4, 3, 2, 1, 0, _)
#endif

#ifndef BDLT_LOG_MSG_
#define BDLT_LOG_MSG_(x)    LogMsg_ ## x
#endif
#ifndef BDLT_LOG_MSG
#define BDLT_LOG_MSG(...)   BDLT_VA_APPLY(BDLT_LOG_MSG_, __VA_ARGS__)
#endif

#ifndef BDLT_CAST_ARGS_
#define BDLT_CAST_ARGS_(x)  BDLT_CAST_ARGS_ ## x
#endif
#ifndef BDLT_CAST_ARGS
#define BDLT_CAST_ARGS(...) BDLT_VA_APPLY(BDLT_CAST_ARGS_, __VA_ARGS__)(__VA_ARGS__, _)
#endif

/* in an effort to make it O(1) over O(n) at the slight cost of some duplicated
 * macros (but a lot less than the original!)
 */
#ifndef BDLT_CAST_ARGS_0
#define BDLT_CAST_ARGS_0(m, ...)                            m
#endif
#ifndef BDLT_CAST_ARGS_1
#define BDLT_CAST_ARGS_1(m, _1, ...)                        m, (UINT32)(_1)
#endif
#ifndef BDLT_CAST_ARGS_2
#define BDLT_CAST_ARGS_2(m, _1, _2, ...)                    m, (UINT32)(_1), (UINT32)(_2)
#endif
#ifndef BDLT_CAST_ARGS_3
#define BDLT_CAST_ARGS_3(m, _1, _2, _3, ...)                m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3)
#endif
#ifndef BDLT_CAST_ARGS_4
#define BDLT_CAST_ARGS_4(m, _1, _2, _3, _4, ...)            m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3), (UINT32)(_4)
#endif
#ifndef BDLT_CAST_ARGS_5
#define BDLT_CAST_ARGS_5(m, _1, _2, _3, _4, _5, ...)        m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3), (UINT32)(_4), (UINT32)(_5)
#endif
#ifndef BDLT_CAST_ARGS_6
#define BDLT_CAST_ARGS_6(m, _1, _2, _3, _4, _5, _6, ...)    m, (UINT32)(_1), (UINT32)(_2), (UINT32)(_3), (UINT32)(_4), (UINT32)(_5), (UINT32)(_6)
#endif

#ifndef BDLT_TRACE
#define BDLT_TRACE(ctrl_, layer_, org_, type_, ...) \
    BDLT_LOG_MSG(__VA_ARGS__)                                   \
    (                                                           \
        TRACE_MASK(ctrl_, layer_, org_, type_),                 \
        BDLT_CAST_ARGS(__VA_ARGS__)                             \
    )
#endif

#ifndef BDLT_TRACE_COND
#define BDLT_TRACE_COND(max_level_, ctrl_, layer_, origin_, type_, ...) \
    do                                                                  \
    {                                                                   \
        if ((max_level_) >= BT_TRACE_LEVEL_ ## type_)                   \
            BDLT_TRACE(ctrl_, layer_, origin_, type_, __VA_ARGS__);     \
    } while (FALSE)
#endif

/*******************************************************************************
 * Trace info
 */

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

// TRACE_CTRL                       0xcc......
#ifndef TRACE_CTRL
#define TRACE_CTRL(x)               (((UINT32)(x) << 24) & 0xff000000)
#endif
#ifndef TRACE_GET_CTRL
#define TRACE_GET_CTRL(x)           (((UINT32)(x) & 0xff000000) >> 24)
#endif

#ifndef TRACE_CTRL_GENERAL
#define TRACE_CTRL_GENERAL          0
#endif

#ifndef TRACE_CTRL_MAX_NUM
#define TRACE_CTRL_MAX_NUM          3
#endif

// TRACE_LAYER                      0x..ll....
#ifndef TRACE_LAYER
#define TRACE_LAYER(x)              (((UINT32)(x) << 16) & 0x00ff0000)
#endif
#ifndef TRACE_GET_LAYER
#define TRACE_GET_LAYER(x)          (((UINT32)(x) & 0x00ff0000) >> 16)
#endif

#ifndef TRACE_LAYER_NONE
#define TRACE_LAYER_NONE            0
#endif
#ifndef TRACE_LAYER_HCI
#define TRACE_LAYER_HCI             7
#endif
#ifndef TRACE_LAYER_L2CAP
#define TRACE_LAYER_L2CAP           8
#endif
#ifndef TRACE_LAYER_RFCOMM
#define TRACE_LAYER_RFCOMM          9
#endif
#ifndef TRACE_LAYER_SDP
#define TRACE_LAYER_SDP             10
#endif
#ifndef TRACE_LAYER_BTM
#define TRACE_LAYER_BTM             13
#endif
#ifndef TRACE_LAYER_GAP
#define TRACE_LAYER_GAP             14
#endif
#ifndef TRACE_LAYER_GOEP
#define TRACE_LAYER_GOEP            16
#endif
#ifndef TRACE_LAYER_XML
#define TRACE_LAYER_XML             16 // ?
#endif
#ifndef TRACE_LAYER_HID
#define TRACE_LAYER_HID             30
#endif

#ifndef TRACE_LAYER_MAX_NUM
#define TRACE_LAYER_MAX_NUM         49
#endif

// TRACE_ORIGIN                     0x....oo..
#ifndef TRACE_ORIGIN
#define TRACE_ORIGIN(x)             (((UINT32)(x) << 8) & 0x0000ff00)
#endif
#ifndef TRACE_GET_ORIGIN
#define TRACE_GET_ORIGIN(x)         (((UINT32)(x) & 0x0000ff00) >> 8)
#endif

#ifndef TRACE_ORIGIN_STACK
#define TRACE_ORIGIN_STACK          0
#endif
#ifndef TRACE_ORIGIN_APPL
#define TRACE_ORIGIN_APPL           5
#endif

#ifndef TRACE_ORIGIN_MAX_NUM
#define TRACE_ORIGIN_MAX_NUM        10
#endif

// TRACE_TYPE                       0x......tt
#ifndef TRACE_GET_TYPE
#define TRACE_GET_TYPE(x)           ((((UINT32)(x)) & 0x000000ff) >> 0)
#endif
#ifndef TRACE_TYPE
#define TRACE_TYPE(x)               ((((UINT32)(x)) << 0) & 0x000000ff)
#endif

#ifndef TRACE_TYPE_ERROR
#define TRACE_TYPE_ERROR            0
#endif
#ifndef TRACE_TYPE_WARNING
#define TRACE_TYPE_WARNING          1
#endif
#ifndef TRACE_TYPE_API
#define TRACE_TYPE_API              2
#endif
#ifndef TRACE_TYPE_EVENT
#define TRACE_TYPE_EVENT            3
#endif
#ifndef TRACE_TYPE_DEBUG
#define TRACE_TYPE_DEBUG            4
#endif

#ifndef TRACE_TYPE_MAX_NUM
#define TRACE_TYPE_MAX_NUM          20
#endif

#ifndef TRACE_MASK
#define TRACE_MASK(ctrl_, layer_, origin_, type_)   \
    ( TRACE_CTRL  (TRACE_CTRL_   ## ctrl_  )        \
    | TRACE_LAYER (TRACE_LAYER_  ## layer_ )        \
    | TRACE_ORIGIN(TRACE_ORIGIN_ ## origin_)        \
    | TRACE_TYPE  (TRACE_TYPE_   ## type_  ))
#endif

/*******************************************************************************
 * Trace macros
 */

#ifndef APPL_TRACE
#define   APPL_TRACE(        type_, ...)    BDLT_TRACE_COND(         appl_trace_level, GENERAL,   NONE,  APPL, type_, __VA_ARGS__)
#endif
#ifndef BT_TRACE
#define     BT_TRACE(layer_, type_, ...)    BDLT_TRACE     (                           GENERAL, layer_, STACK, type_, __VA_ARGS__)
#endif
#ifndef BTM_TRACE
#define    BTM_TRACE(        type_, ...)    BDLT_TRACE_COND( btm_cb.      trace_level, GENERAL,    BTM, STACK, type_, __VA_ARGS__)
#endif
#ifndef GAP_TRACE
#define    GAP_TRACE(        type_, ...)    BDLT_TRACE_COND( gap_cb.      trace_level, GENERAL,    GAP, STACK, type_, __VA_ARGS__)
#endif
#ifndef GOEP_TRACE
#define   GOEP_TRACE(        type_, ...)    BDLT_TRACE_COND(goep_cb.      trace_level, GENERAL,   GOEP, STACK, type_, __VA_ARGS__)
#endif
#ifndef HIDD_TRACE
#define   HIDD_TRACE(        type_, ...)    BDLT_TRACE_COND(  hd_cb.      trace_level, GENERAL,    HID, STACK, type_, __VA_ARGS__)
#endif
#ifndef HIDH_TRACE
#define   HIDH_TRACE(        type_, ...)    BDLT_TRACE_COND(  hh_cb.      trace_level, GENERAL,    HID, STACK, type_, __VA_ARGS__)
#endif
#ifndef L2CAP_TRACE
#define  L2CAP_TRACE(        type_, ...)    BDLT_TRACE_COND(   l2cb.l2cap_trace_level, GENERAL,  L2CAP, STACK, type_, __VA_ARGS__)
#endif
#ifndef RFCOMM_TRACE
#define RFCOMM_TRACE(        type_, ...)    BDLT_TRACE_COND( rfc_cb.      trace_level, GENERAL, RFCOMM, STACK, type_, __VA_ARGS__)
#endif
#ifndef SDP_TRACE
#define    SDP_TRACE(        type_, ...)    BDLT_TRACE_COND( sdp_cb.      trace_level, GENERAL,    SDP, STACK, type_, __VA_ARGS__)
#endif
#ifndef XML_TRACE
#define    XML_TRACE(        type_, ...)    BDLT_TRACE     (                           GENERAL,    XML, STACK, type_, __VA_ARGS__)
#endif

/*******************************************************************************
 * Default logging levels
 */

#ifndef APPL_INITIAL_TRACE_LEVEL
#define APPL_INITIAL_TRACE_LEVEL    BT_TRACE_LEVEL_NONE
#endif

#ifndef APPL_INITIAL_TRACE_LEVEL
# define APPL_INITIAL_TRACE_LEVEL   BT_TRACE_LEVEL_WARNING
#endif

#ifdef __cplusplus
    }
#endif

#endif // BT_TRACE_H
