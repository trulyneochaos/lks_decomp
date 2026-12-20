// Reference: SHSM include/revolution/bte/bt_types.h
// Reference: yannicksuter/mscharged-decomp libs/RVL_SDK/include/private/bte/bt_types.h (Broadcom BTE, Apache-2.0)
#ifndef BTE_BT_TYPES_H
#define BTE_BT_TYPES_H

/* Original source:
 * bluedroid <android.googlesource.com/platform/external/bluetooth/bluedroid>
 * stack/include/bt_types.h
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

#ifndef UINT8_TO_STREAM
#define UINT8_TO_STREAM(p, u8)                                  \
    do                                                          \
    {                                                           \
        *(p)++ = (UINT8)(u8);                                   \
    }                                                           \
    while (FALSE)
#endif

#ifndef UINT16_TO_STREAM
#define UINT16_TO_STREAM(p, u16)                                \
    do                                                          \
    {                                                           \
        *(p)++ = (UINT8)((u16)/* */);                           \
        *(p)++ = (UINT8)((u16) >> 8);                           \
    } while (FALSE)
#endif

#ifndef UINT32_TO_STREAM
#define UINT32_TO_STREAM(p, u32)                                \
    do                                                          \
    {                                                           \
        *(p)++ = (UINT8)((u32) >>  0);                          \
        *(p)++ = (UINT8)((u32) >>  8);                          \
        *(p)++ = (UINT8)((u32) >> 16);                          \
        *(p)++ = (UINT8)((u32) >> 24);                          \
    } while (FALSE)
#endif

#ifndef ARRAY8_TO_STREAM
#define ARRAY8_TO_STREAM(p, a)                                  \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < 8; ++ijk)                           \
            *(p)++ = (UINT8)(a)[(8 - 1) - ijk];                 \
    } while (FALSE)
#endif

#ifndef ARRAY16_TO_STREAM
#define ARRAY16_TO_STREAM(p, a)                                 \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < 16; ++ijk)                          \
            *(p)++ = (UINT8)(a)[(16 - 1) - ijk];                \
    } while (FALSE)
#endif

#ifndef BDADDR_TO_STREAM
#define BDADDR_TO_STREAM(p, a)                                  \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < BD_ADDR_LEN; ++ijk)                 \
            *(p)++ = (UINT8)(a)[(BD_ADDR_LEN - 1) - ijk];       \
    } while (FALSE)
#endif

#ifndef DEVCLASS_TO_STREAM
#define DEVCLASS_TO_STREAM(p, a)                                \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < DEV_CLASS_LEN; ++ijk)               \
            *(p)++ = (UINT8)(a)[(DEV_CLASS_LEN - 1) - ijk];     \
    } while (FALSE)
#endif

#ifndef LAP_TO_STREAM
#define LAP_TO_STREAM(p, a)                                     \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < LAP_LEN; ++ijk)                     \
            *(p)++ = (UINT8)(a)[(LAP_LEN - 1) - ijk];           \
    } while (FALSE)
#endif

#ifndef ARRAY_TO_STREAM
#define ARRAY_TO_STREAM(p, a, len)                              \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < len; ++ijk)                         \
            *(p)++ = (UINT8)(a)[ijk];                           \
    } while (FALSE)
#endif

#ifndef STREAM_TO_UINT8
#define STREAM_TO_UINT8(p, u8)                                  \
    do                                                          \
    {                                                           \
        *(u8) = (UINT8)(*(p));                                  \
                                                                \
        (p) += 1;                                               \
    } while (FALSE)
#endif

#ifndef STREAM_TO_UINT16
#define STREAM_TO_UINT16(p, u16)                                \
    do                                                          \
    {                                                           \
        *(u16) = 0                                              \
        + ((UINT16)(*((p) + 0)) << 0)                           \
        + ((UINT16)(*((p) + 1)) << 8);                          \
                                                                \
        (p) += 2;                                               \
    } while (FALSE)
#endif

#ifndef STREAM_TO_UINT32
#define STREAM_TO_UINT32(p, u32)                                \
    do                                                          \
    {                                                           \
        *(u32) = 0                                              \
        + ((UINT32)(*((p) + 0)) <<  0)                          \
        + ((UINT32)(*((p) + 1)) <<  8)                          \
        + ((UINT32)(*((p) + 2)) << 16)                          \
        + ((UINT32)(*((p) + 3)) << 24);                         \
                                                                \
        (p) += 4;                                               \
    } while (FALSE)
#endif

#ifndef STREAM_TO_ARRAY16
#define STREAM_TO_ARRAY16(p, a)                                 \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
        register UINT8 *_pa = (UINT8 *)(a) + 15;                \
                                                                \
        for (ijk = 0; ijk < 16; ++ijk)                          \
            *_pa-- = *(p)++;                                    \
    } while (FALSE)
#endif

#ifndef STREAM_TO_BDADDR
#define STREAM_TO_BDADDR(p, a)                                  \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
        register UINT8 *pbda = (UINT8 *)(a) + BD_ADDR_LEN - 1;  \
                                                                \
        for (ijk = 0; ijk < BD_ADDR_LEN; ++ijk)                 \
            *pbda-- = *(p)++;                                   \
    } while (FALSE)
#endif

#ifndef STREAM_TO_DEVCLASS
#define STREAM_TO_DEVCLASS(p, a)                                \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
        register UINT8 *_pa = (UINT8 *)(a) + DEV_CLASS_LEN - 1; \
                                                                \
        for (ijk = 0; ijk < DEV_CLASS_LEN; ++ijk)               \
            *_pa-- = *(p)++;                                    \
    } while (FALSE)
#endif

#ifndef REVERSE_STREAM_TO_ARRAY
#define REVERSE_STREAM_TO_ARRAY(p, a, len)                      \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
        register UINT8 *_pa = (UINT8 *)(a) + len - 1;           \
                                                                \
        for (ijk = 0; ijk < len; ++ijk)                         \
            *_pa-- = *(p)++;                                    \
    } while (FALSE)
#endif

#ifndef UINT8_TO_BE_STREAM
#define UINT8_TO_BE_STREAM(p, u8)                               \
    do                                                          \
    {                                                           \
        *(p)++ = (UINT8)(u8);                                   \
    } while (FALSE)
#endif

#ifndef UINT16_TO_BE_STREAM
#define UINT16_TO_BE_STREAM(p, u16)                             \
    do                                                          \
    {                                                           \
        *(p)++ = (UINT8)((u16) >> 8);                           \
        *(p)++ = (UINT8)((u16)/* */);                           \
    } while (FALSE)
#endif

#ifndef UINT32_TO_BE_STREAM
#define UINT32_TO_BE_STREAM(p, u32)                             \
    do                                                          \
    {                                                           \
        *(p)++ = (UINT8)((u32) >> 24);                          \
        *(p)++ = (UINT8)((u32) >> 16);                          \
        *(p)++ = (UINT8)((u32) >>  8);                          \
        *(p)++ = (UINT8)((u32) >>  0);                          \
    } while (FALSE)
#endif

#ifndef ARRAY_TO_BE_STREAM
#define ARRAY_TO_BE_STREAM(p, a, len)                           \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < len; ++ijk)                         \
            *(p)++ = (UINT8)(a)[ijk];                           \
    } while (FALSE)
#endif

#ifndef BE_STREAM_TO_UINT8
#define BE_STREAM_TO_UINT8(p, u8)                               \
    do                                                          \
    {                                                           \
        *(u8) = (UINT8)(*((p) + 0) << 0);                       \
                                                                \
        (p) += 1;                                               \
    } while (FALSE)
#endif

// why another cast?
#ifndef BE_STREAM_TO_UINT16
#define BE_STREAM_TO_UINT16(p, u16)                             \
    do                                                          \
    {                                                           \
        *(u16) = (UINT16)(                                      \
        + ((UINT16)(*((p) + 0)) << 8)                           \
        + ((UINT16)(*((p) + 1)) << 0));                         \
                                                                \
        (p) += 2;                                               \
    } while (FALSE)
#endif

// why reversed?
#ifndef BE_STREAM_TO_UINT32
#define BE_STREAM_TO_UINT32(p, u32)                             \
    do                                                          \
    {                                                           \
        *(u32) = 0                                              \
        + ((UINT32)(*((p) + 3)) <<  0)                          \
        + ((UINT32)(*((p) + 2)) <<  8)                          \
        + ((UINT32)(*((p) + 1)) << 16)                          \
        + ((UINT32)(*((p) + 0)) << 24);                         \
                                                                \
        (p) += 4;                                               \
    } while (FALSE)
#endif

#ifndef BE_STREAM_TO_ARRAY
#define BE_STREAM_TO_ARRAY(p, a, len)                           \
    do                                                          \
    {                                                           \
        register int ijk;                                       \
                                                                \
        for (ijk = 0; ijk < len; ++ijk)                         \
            ((UINT8 *)(a))[ijk] = *p++;                         \
    } while (FALSE)
#endif

#ifndef UINT16_TO_BE_FIELD
#define UINT16_TO_BE_FIELD(p, u16)                              \
    do                                                          \
    {                                                           \
        *((UINT8 *)(p) + 0) = (UINT8)((u16) >> 8);              \
        *((UINT8 *)(p) + 1) = (UINT8)((u16) >> 0);              \
    } while (FALSE)
#endif

#ifndef UINT32_TO_BE_FIELD
#define UINT32_TO_BE_FIELD(p, u32)                              \
    do                                                          \
    {                                                           \
        *((UINT8 *)(p) + 0) = (UINT8)((u32) >> 24);             \
        *((UINT8 *)(p) + 1) = (UINT8)((u32) >> 16);             \
        *((UINT8 *)(p) + 2) = (UINT8)((u32) >>  8);             \
        *((UINT8 *)(p) + 3) = (UINT8)((u32) >>  0);             \
    } while (FALSE)
#endif

#ifdef __cplusplus
    extern "C" {
#endif

#ifndef BT_EVT_MASK
#define BT_EVT_MASK 0xff00
#endif

typedef UINT16 tBT_EVT;
#if 0
enum {
    BT_EVT_TO_BTU_HCI_CMD = 22 << 8,
    BT_EVT_TO_BTU_SP_DATA = 21 << 8,
    BT_EVT_TO_LM_HCI_ACL = 33 << 8,
    BT_EVT_TO_START_TIMER = 62 << 8,
};
#else
enum  {
    BT_EVT_TO_BTU_HCI_CMD = 22 << 8,
    BT_EVT_TO_BTU_SP_DATA = 21 << 8,
    BT_EVT_TO_LM_HCI_ACL = 33 << 8,
    BT_EVT_TO_START_TIMER = 62 << 8,
} ;
#endif

typedef int tBT_PSM;
#if 0
enum {
    BT_PSM_SDP = 1,
    BT_PSM_RFCOMM = 3,
    BT_PSM_HIDC = 17,
    BT_PSM_HIDI = 19,
    HID_PSM_CONTROL = BT_PSM_HIDC,
    HID_PSM_INTERRUPT = BT_PSM_HIDI,
};
#else
enum  {
    BT_PSM_SDP = 1,
    BT_PSM_RFCOMM = 3,
    BT_PSM_HIDC = 17,
    BT_PSM_HIDI = 19,
    HID_PSM_CONTROL = BT_PSM_HIDC,
    HID_PSM_INTERRUPT = BT_PSM_HIDI,
} ;
#endif

typedef UINT8 tFLOW_SPEC_SERVICE_TYPE;
#if 0
enum {
    BEST_EFFORT = 1,
    GUARANTEED = 2,
};
#else
enum  {
    BEST_EFFORT = 1,
    GUARANTEED = 2,
} ;
#endif

#ifndef BD_ADDR_LEN
#define BD_ADDR_LEN         6
#endif
typedef UINT8 BD_ADDR[BD_ADDR_LEN];
typedef UINT8 *BD_ADDR_PTR;

#ifndef LINK_KEY_LEN
#define LINK_KEY_LEN        16
#endif
typedef UINT8 LINK_KEY[LINK_KEY_LEN];

#ifndef DEV_CLASS_LEN
#define DEV_CLASS_LEN       3
#endif
typedef UINT8 DEV_CLASS[DEV_CLASS_LEN];
typedef UINT8 *DEV_CLASS_PTR;

#ifndef BD_NAME_LEN
#define BD_NAME_LEN         248
#endif
typedef UINT8 BD_NAME[BD_NAME_LEN];
typedef UINT8 *BD_NAME_PTR;

#ifndef LAP_LEN
#define LAP_LEN             3
#endif
typedef UINT8 LAP[LAP_LEN];

#ifndef PIN_CODE_LEN
#define PIN_CODE_LEN        16
#endif
typedef UINT8 PIN_CODE[PIN_CODE_LEN];
typedef UINT8 *PIN_CODE_PTR;

#ifndef BT_EVENT_MASK_LEN
#define BT_EVENT_MASK_LEN   8
#endif
typedef UINT8 BT_EVENT_MASK[BT_EVENT_MASK_LEN];

#ifndef BD_FEATURES_LEN
#define BD_FEATURES_LEN     8
#endif
typedef UINT8 BD_FEATURES[BD_FEATURES_LEN];

typedef struct
{
    tBT_EVT event;          // 0x00
    UINT16  len;            // 0x02
    UINT16  offset;         // 0x04
    UINT16  layer_specific; // 0x06
} BT_HDR; // size 0x08

#ifndef LEN_UUID_16
#define LEN_UUID_16         2
#endif
#ifndef LEN_UUID_32
#define LEN_UUID_32         4
#endif
#ifndef LEN_UUID_128
#define LEN_UUID_128        16
#endif

#ifndef MAX_UUID_SIZE
#define MAX_UUID_SIZE       16
#endif
typedef struct
{
    UINT16  len;    // 0x00
    union
    {
        UINT16  uuid16;                 // size 0x02
        UINT32  uuid32;                 // size 0x04
        UINT8   uuid128[MAX_UUID_SIZE]; // size 0x10
    } uu; // 0x04
} tBT_UUID; // size 0x14

typedef struct
{
    UINT8                   qos_flags;          // 0x00
    tFLOW_SPEC_SERVICE_TYPE service_type;       // 0x01
    /* 2 bytes padding */
    UINT32                  token_rate;         // 0x04
    UINT32                  token_bucket_size;  // 0x08
    UINT32                  peak_bandwidth;     // 0x0c
    UINT32                  latency;            // 0x10
    UINT32                  delay_variation;    // 0x14
} FLOW_SPEC; // size 0x18

#ifdef __cplusplus
    }
#endif

#endif // BTE_BT_TYPES_H
