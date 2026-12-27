#ifndef RVL_SDK_DVD_BROADWAY_H
#define RVL_SDK_DVD_BROADWAY_H
#include <types.h>
#include <revolution/esp.h>
#include <stdbool.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct DVDGamePartition {
    ESTicket ticket;        // at 0x0
    u32 tmdSize;            // at 0x2A4
    ESTitleMeta* tmd;       // at 0x2A8
    u32 certBlobSize;       // at 0x2AC
    void* certBlob;         // at 0x2B0
    u8* h3Hashes;           // at 0x2B4
    u8* encryptedArea;      // at 0x2B8
} DVDGamePartition;

typedef struct DVDPartitionInfo {
    DVDGamePartition* gamePartition; // at 0x0
    u32 type;                        // at 0x4
} DVDPartitionInfo;

typedef struct DVDGameTOC {
    u32 numGamePartitions;            // at 0x0
    DVDPartitionInfo* partitionInfos; // at 0x4
} DVDGameTOC;

#ifndef DVD_LOW_OFFSET
#define DVD_LOW_OFFSET(x) ((x) >> 2)
#endif
#ifndef DVD_LOW_SPEED
#define DVD_LOW_SPEED(x) (((x) & 3) << 16)
#endif

// Forward declarations
typedef struct DVDDiskID DVDDiskID;
typedef struct DVDDriveInfo DVDDriveInfo;
typedef struct OSAlarm OSAlarm;

typedef enum  {
    DVD_INTTYPE_TC = (1 << 0),
    DVD_INTTYPE_DE = (1 << 1),
    DVD_INTTYPE_CVR = (1 << 2),
    DVD_INTTYPE_BR = (1 << 3),
    DVD_INTTYPE_TIME = (1 << 4),
    DVD_INTTYPE_SERR = (1 << 5),
    DVD_INTTYPE_VERR = (1 << 6),
    DVD_INTTYPE_ARGS = (1 << 7),
} DVDLowIntType;

// DICVR - DI Cover Register (via DVDLowGetCoverRegister)
#ifndef DVD_DICVR_CVR
#define DVD_DICVR_CVR (1 << 0)
#endif
#ifndef DVD_DICVR_CVRINTMASK
#define DVD_DICVR_CVRINTMASK (1 << 1)
#endif
#ifndef DVD_DICVR_CVRINT
#define DVD_DICVR_CVRINT (1 << 2)
#endif

typedef struct diRegVals {
    u32 ImmRegVal;
    u32 CoverRegVal;
    u32 pad[6];
} diRegVals_t;

typedef struct diCommand {
    u8 theCommand;
    u8 pad1[3];
    u32 arg[5];
    u32 pad2[2];
} diCommand_t;

typedef struct DVDVideoPhysical {
    u8 data[2048];
} DVDVideoPhysical;

typedef struct DVDVideoDiscKey {
    u8 data[2048];
} DVDVideoDiscKey;

typedef struct DVDDiskBca {
    u8 optionalInfo[52];
    u8 manufacturerCode[2];
    u8 recorderDeviceCode[2];
    u8 APMRecorderDeviceCode[1];
    u8 discManufactureDate[2];
    u8 discManufactureTime[2];
    u8 discNumber[3];
} DVDDiskBca;

typedef struct DVDLowDriveSer {
    u8 data[12];
    u8 padding[20];
} DVDLowDriveSer;

typedef struct DVDVideoReportKey {
    u8 data[32];
} DVDVideoReportKey;

typedef void (*DVDLowCallback)(u32 intType);

bool DVDLowFinalize(void);
bool DVDLowInit(void);
bool DVDLowReadDiskID(DVDDiskID* diskID, DVDLowCallback callback);
bool DVDLowOpenPartition(const u32 partitionWordOffset, const ESTicket* const eTicket,
                         const u32 numCertBytes, const u8* const certificates,
                         ESTitleMeta* tmd, DVDLowCallback callback);
bool DVDLowOpenPartitionWithTmdAndTicket(const u32 partitionWordOffset, const ESTicket* const eTicket,
                                         const u32 numTmdBytes, const ESTitleMeta* const tmd,
                                         const u32 numCertBytes, const u8* const certificates,
                                         DVDLowCallback callback);
bool DVDLowOpenPartitionWithTmdAndTicketView(const u32 partitionWordOffset,
                                             const ESTicketView* const eTicketView,
                                             const u32 numTmdBytes, const ESTitleMeta* const tmd,
                                             const u32 numCertBytes, const u8* const certificates,
                                             DVDLowCallback callback);
bool DVDLowGetNoDiscBufferSizes(const u32 partitionWordOffset, u32* numTmdBytes,
                                u32* numCertBytes, DVDLowCallback callback);
bool DVDLowGetNoDiscOpenPartitionParams(const u32 partitionWordOffset, ESTicket* eTicket,
                                        u32* numTmdBytes, ESTitleMeta* tmd, u32* numCertBytes,
                                        u8* certificates, u32* dataWordOffset, u8* h3HashPtr,
                                        DVDLowCallback callback);
bool DVDLowNoDiscOpenPartition(const ESTicket* const eTicket, const u32 numTmdBytes,
                               const ESTitleMeta* const tmd, const u32 numCertBytes,
                               const u8* const certificates, const u32 dataWordOffset,
                               const u8* const h3HashPtr, DVDLowCallback callback);
bool DVDLowClosePartition(DVDLowCallback callback);
bool DVDLowUnencryptedRead(void* destAddr, u32 length, u32 wordOffset, DVDLowCallback callback);
bool DVDLowStopMotor(bool eject, bool saving, DVDLowCallback callback);
bool DVDLowWaitForCoverClose(DVDLowCallback callback);
bool DVDLowInquiry(DVDDriveInfo* info, DVDLowCallback callback);
bool DVDLowRequestError(DVDLowCallback callback);
bool DVDLowSetSpinupFlag(u32 spinUp);
bool DVDLowNotifyReset(void);
bool DVDLowReset(DVDLowCallback callback);
bool DVDLowAudioBufferConfig(BOOL enable, u32 size, DVDLowCallback callback);
bool DVDLowReadDvd(u32 strm, u32 retry, void* destAddr, u32 lengthInSectors, u32 lsn,
                   DVDLowCallback callback);
bool DVDLowReadDvdConfig(bool set, u32 type, u32 config, DVDLowCallback callback);
bool DVDLowReadDvdCopyright(u32 layer, DVDLowCallback callback);
bool DVDLowReadDvdPhysical(DVDVideoPhysical* physical, u32 layer, DVDLowCallback callback);
bool DVDLowReadDvdDiscKey(DVDVideoDiscKey* diskKey, u32 layer, DVDLowCallback callback);
bool DVDLowReportKey(DVDVideoReportKey* reportKey, u32 format, u32 lsn, DVDLowCallback callback);
bool DVDLowSetMaximumRotation(u32 subcmd, DVDLowCallback callback);
bool DVDLowRead(void* destAddr, u32 length, u32 wordOffset, DVDLowCallback callback);
bool DVDLowSeek(u32 wordOffset, DVDLowCallback callback);
u32 DVDLowGetCoverRegister(void);
bool DVDLowPrepareCoverRegister(DVDLowCallback callback);
u32 DVDLowGetStatusRegister(void);
bool DVDLowPrepareStatusRegister(DVDLowCallback callback);
u32 DVDLowGetImmBufferReg(void);
bool DVDLowUnmaskStatusInterrupts(void);
bool DVDLowMaskCoverInterrupt(void);
bool DVDLowClearCoverInterrupt(DVDLowCallback callback);
bool DVDLowRequestAudioStatus(u32 subcmd, DVDLowCallback callback);
bool DVDLowAudioStream(u32 subcmd, u32 length, u32 offset, DVDLowCallback callback);
BOOL __DVDLowTestAlarm(const OSAlarm* alarm);

#ifdef __cplusplus
}
#endif
#endif
