#ifndef SC_H
#define SC_H

#include "revolution/BTE.h"
#include "revolution/NAND.h"
#include "revolution/OS.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifdef DECOMP_WS_SPORTS
#ifndef SC_PRDINFO_SIZE
#define SC_PRDINFO_SIZE 0x100
#endif
#endif
#ifndef SC_MAX_DEV_ENTRY_FOR_STD
#define SC_MAX_DEV_ENTRY_FOR_STD 10
#endif
#ifndef SC_MAX_DEV_ENTRY_FOR_SMP
#define SC_MAX_DEV_ENTRY_FOR_SMP 6
#endif
#ifndef SC_MAX_DEV_ENTRY
#define SC_MAX_DEV_ENTRY (SC_MAX_DEV_ENTRY_FOR_STD + SC_MAX_DEV_ENTRY_FOR_SMP)
#endif

typedef u8 SCType;

typedef enum  {
    SC_STATUS_OK ,
    SC_STATUS_BUSY ,
    SC_STATUS_FATAL ,
    SC_STATUS_PARSE ,
} SCStatus;

typedef struct {
    u8 mode;
    u8 led;
} SCIdleModeInfo;

typedef struct {
    union {
        u8 type_u8;
        s8 type_s8;
        u16 type_u16;
        s16 type_s16;
        u32 type_u32;
        s32 type_s32;
        u64 type_u64;
        s64 type_s64;
        u8 longPrecision64[sizeof(u64)];
    } integer;

    SCType typeInteger;
    SCType typeByteArray;
    u32 nameLen;
    u32 dataSize;
    char* name;
    u8* data;
    u32 packedSize;
} SCItem;

typedef struct {
    BD_ADDR bd_addr;
    u8 bd_name[64];
    u8 link_key[16];
} SCBtCmpDevInfoSingle;

typedef struct {
    BD_ADDR bd_addr;
    u8 bd_name[64];
} SCBtDeviceInfoSingle;

typedef struct {
    u8 num;
    SCBtCmpDevInfoSingle info[6];
} SCBtCmpDevInfoArray;

typedef struct SCDevInfo {
    char devName[20];  // at 0x0
    char at_0x14[1];
    char UNK_0x15[0xB];
    LINK_KEY linkKey;  // at 0x20
    char UNK_0x30[0x10];
} SCDevInfo;

typedef struct SCBtDeviceInfo {
    BD_ADDR addr;    // at 0x0
    SCDevInfo info;  // at 0x6
} SCBtDeviceInfo;

typedef struct {
    u8 num;
    SCBtDeviceInfoSingle info[16];
} SCBtDeviceInfoArray;

typedef void (*SCReloadConfFileCallback)(s32 result);
typedef void (*SCFlushCallback)(u32 result);

typedef enum  {
    SC_ITEM_ID_IPL_COUNTER_BIAS ,
    SC_ITEM_ID_IPL_ASPECT_RATIO ,
    SC_ITEM_ID_IPL_AUTORUN_MODE ,
    SC_ITEM_ID_IPL_CONFIG_DONE ,
    SC_ITEM_ID_IPL_CONFIG_DONE2 ,
    SC_ITEM_ID_IPL_DISPLAY_OFFSET_H ,
    SC_ITEM_ID_IPL_EURGB60_MODE ,
    SC_ITEM_ID_IPL_EULA ,
    SC_ITEM_ID_IPL_FREE_CHANNEL_APP_COUNT ,
    SC_ITEM_ID_IPL_IDLE_MODE ,
    SC_ITEM_ID_IPL_INSTALLED_CHANNEL_APP_COUNT ,
    SC_ITEM_ID_IPL_LANGUAGE ,
    SC_ITEM_ID_IPL_OWNER_NICKNAME ,
    SC_ITEM_ID_IPL_PARENTAL_CONTROL ,
    SC_ITEM_ID_IPL_PROGRESSIVE_MODE ,
    SC_ITEM_ID_IPL_SCREEN_SAVER_MODE ,
    SC_ITEM_ID_IPL_SIMPLE_ADDRESS ,
    SC_ITEM_ID_IPL_SOUND_MODE ,
    SC_ITEM_ID_IPL_UPDATE_TYPE ,
    SC_ITEM_ID_NET_CONFIG ,
    SC_ITEM_ID_NET_CONTENT_RESTRICTIONS ,
    SC_ITEM_ID_NET_PROFILE ,
    SC_ITEM_ID_NET_WC_RESTRICTION ,
    SC_ITEM_ID_NET_WC_FLAGS ,
    SC_ITEM_ID_DEV_BOOT_MODE ,
    SC_ITEM_ID_DEV_VIDEO_MODE ,
    SC_ITEM_ID_DEV_COUNTRY_CODE ,
    SC_ITEM_ID_DEV_DRIVESAVING_MODE ,
    SC_ITEM_ID_BT_DEVICE_INFO ,
    SC_ITEM_ID_BT_CMPDEV_INFO ,
    SC_ITEM_ID_BT_DPD_SENSIBILITY ,
    SC_ITEM_ID_BT_SPEAKER_VOLUME ,
    SC_ITEM_ID_BT_MOTOR_MODE ,
    SC_ITEM_ID_BT_SENSOR_BAR_POSITION ,
    SC_ITEM_ID_DVD_CONFIG ,
    SC_ITEM_ID_WWW_RESTRICTION ,
    SC_ITEM_ID_MAX_PLUS1 ,
} SCItemID;

typedef struct {
    OSThreadQueue threadQueue;
    NANDFileInfo nandFileInfo;
    NANDCommandBlock nandCommandBlock;

    union {
        u8 nandType;
        NANDStatus nandStatus;
    } u;

    u8 nandStep;
    u8 nandNeedClose;
    u8 reloadFileCount;
    SCReloadConfFileCallback reloadCallback;
    s32 reloadResult;
    const char* reloadFileName[2];
    u8* reloadBufp[2];
    u32 reloadSizeExpected[2];
    u32 reloadedSize[2];
    SCFlushCallback flushCallback;
    u32 flushResult;
    u32 flushSize;
} SCControl;

s32 SCReloadConfFileAsync(u8*, u32, SCReloadConfFileCallback);

#ifndef SC_LANG_JAPANESE
#define SC_LANG_JAPANESE 0u
#endif
#ifndef SC_LANG_ENGLISH
#define SC_LANG_ENGLISH 1u
#endif
#ifndef SC_LANG_GERMAN
#define SC_LANG_GERMAN 2u
#endif
#ifndef SC_LANG_FRENCH
#define SC_LANG_FRENCH 3u
#endif
#ifndef SC_LANG_SPANISH
#define SC_LANG_SPANISH 4u
#endif
#ifndef SC_LANG_ITALIAN
#define SC_LANG_ITALIAN 5u
#endif
#ifndef SC_LANG_DUTCH
#define SC_LANG_DUTCH 6u
#endif
#ifndef SC_LANG_SIMP_CHINESE
#define SC_LANG_SIMP_CHINESE 7u
#endif
#ifndef SC_LANG_TRAD_CHINESE
#define SC_LANG_TRAD_CHINESE 8u
#endif
#ifndef SC_LANG_KOREAN
#define SC_LANG_KOREAN 9u
#endif

#ifdef DECOMP_WS_SPORTS
/* Wii Sports / older SDK spellings of the same language and product-area values. */
#ifndef SC_LANG_JP
#define SC_LANG_JP 0
#define SC_LANG_EN 1
#define SC_LANG_DE 2
#define SC_LANG_FR 3
#define SC_LANG_SP 4
#define SC_LANG_IT 5
#define SC_LANG_NL 6
#define SC_LANG_ZH_S 7
#define SC_LANG_ZH_T 8
#define SC_LANG_KR 9
#endif

#ifndef SC_AREA_JPN
#define SC_AREA_JPN 0
#define SC_AREA_USA 1
#define SC_AREA_EUR 2
#define SC_AREA_AUS 3
#define SC_AREA_BRA 4
#define SC_AREA_TWN 5
#define SC_AREA_KOR 6
#define SC_AREA_HKG 7
#define SC_AREA_ASI 8
#define SC_AREA_LTN 9
#define SC_AREA_SAF 10
#endif
#endif

u8 SCGetLanguage(void);

u8* __SCGetConfBuf(void);
u32 __SCGetConfBufSize(void);

void SCInit(void);

#ifndef SC_STATUS_OK
#define SC_STATUS_OK 0
#endif
#ifndef SC_STATUS_BUSY
#define SC_STATUS_BUSY 1
#endif
#ifndef SC_STATUS_ERROR
#define SC_STATUS_ERROR 2
#endif

u32 SCCheckStatus(void);
u32 SCGetCounterBias(void);

#ifndef SC_SOUND_MODE_MONO
#define SC_SOUND_MODE_MONO 0u
#endif
#ifndef SC_SOUND_MODE_STEREO
#define SC_SOUND_MODE_STEREO 1u
#endif
#ifndef SC_SOUND_MODE_SURROUND
#define SC_SOUND_MODE_SURROUND 2u
#endif
#ifndef SC_SOUND_MODE_DEFAULT
#define SC_SOUND_MODE_DEFAULT SC_SOUND_MODE_STEREO
#endif

u8 SCGetSoundMode(void);

#ifndef SC_ASPECT_RATIO_4x3
#define SC_ASPECT_RATIO_4x3 0u
#endif
#ifndef SC_ASPECT_RATIO_16x9
#define SC_ASPECT_RATIO_16x9 1u
#endif
#ifndef SC_ASPECT_RATIO_DEFAULT
#define SC_ASPECT_RATIO_DEFAULT SC_ASPECT_RATIO_4x3
#endif

u8 SCGetAspectRatio(void);

#ifndef SC_PROGRESSIVE_MODE_OFF
#define SC_PROGRESSIVE_MODE_OFF 0u
#endif
#ifndef SC_PROGRESSIVE_MODE_ON
#define SC_PROGRESSIVE_MODE_ON 1u
#endif
#ifndef SC_PROGRESSIVE_MODE_DEFAULT
#define SC_PROGRESSIVE_MODE_DEFAULT SC_PROGRESSIVE_MODE_OFF
#endif

u8 SCGetProgressiveMode(void);

#ifndef SC_EURGB60_MODE_OFF
#define SC_EURGB60_MODE_OFF 0u
#endif
#ifndef SC_EURGB60_MODE_ON
#define SC_EURGB60_MODE_ON 1u
#endif
#ifndef SC_EURGB60_MODE_DEFAULT
#define SC_EURGB60_MODE_DEFAULT SC_EURGB60_MODE_OFF
#endif

u8 SCGetEuRgb60Mode(void);

BOOL SCGetIdleMode(SCIdleModeInfo*);

BOOL SCFindByteArrayItem(void*, u32, SCItemID);
BOOL SCFindU8Item(u8*, SCItemID);
BOOL SCFindS8Item(s8*, SCItemID);
BOOL SCFindU32Item(u32*, SCItemID);

s8 SCGetProductGameRegion(void);

BOOL __SCF1(const char*, char*, u32);

s8 SCGetDisplayOffsetH(void);
s8 SCGetProductArea(void);
u8 SCGetScreenSaverMode(void);

u32 SCGetBtDpdSensibility(void);
u8 SCGetWpadSensorBarPosition(void);
u8 SCGetWpadMotorMode(void);
u8 SCGetWpadSpeakerVolume(void);

BOOL SCGetBtDeviceInfoArray(SCBtDeviceInfoArray* info);
BOOL SCGetBtCmpDevInfoArray(SCBtCmpDevInfoArray* array);
BOOL SCSetBtCmpDevInfoArray(const SCBtCmpDevInfoArray* array);
BOOL SCSetBtDeviceInfoArray(const SCBtDeviceInfoArray*);
void SCFlushAsync(SCFlushCallback);

BOOL SCSetWpadSpeakerVolume(u8 volume);
BOOL SCSetWpadMotorMode(u8 mode);

BOOL SCReplaceByteArrayItem(const void*, u32, SCItemID);

BOOL SCReplaceU8Item(u8, SCItemID);

#ifdef __cplusplus
}
#endif

#endif  // SC_H
