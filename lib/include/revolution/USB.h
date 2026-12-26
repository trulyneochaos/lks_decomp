#ifndef USB_H
#define USB_H

#include "revolution.h"
#include "private/iostypes.h"

#ifdef __cplusplus
extern "C" {
#endif

#define SWAP32(val)                                                                                                                                  \
    ((u32)((((u32)(val) & (u32)0x000000ffUL) << 24) | (((u32)(val) & (u32)0x0000ff00UL) << 8) | (((u32)(val) & (u32)0x00ff0000UL) >> 8) |            \
           (((u32)(val) & (u32)0xff000000UL) >> 24)))

#define SWAP16(val) ((u16)((((u16)(val) & (u16)0x00ffUL) << 8) | (((u16)(val) & (u16)0xff00) >> 8)))

typedef struct {
    u8 bLength;
    u8 bDescriptorType;
    u16 bcdUSB;
    u8 bDeviceClass;
    u8 bDeviceSubClass;
    u8 bDeviceProtocol;
    u8 bMaxPacketSize0;
    u16 idVendor;
    u16 idProduct;
    u16 bcdDevice;
    u8 iManufacturer;
    u8 iProduct;
    u8 iSerialNumber;
    u8 bNumConfigurations;
} USB_DevDescr;

typedef struct USBDeviceInfo {
    IOSFd fd;
    u16 vid;
    u16 pid;
} USBDeviceInfo;

typedef struct IsoTransfer {
    void* buf;
    u8 numPackets;
    u16* packets;
} IsoTransfer;

typedef void (*USBCallbackFunc)(IOSError err, void* cbArg);
typedef void (*USBCallback)(IPCResult result, void* cbArg);
typedef void (*USBIsoCallbackFunc)(IOSError err, IsoTransfer* xfer, void* cbArg);

IPCResult IUSB_ReadIntrMsgAsync(s32 fd, u32 endpoint, u32 length, void* buffer, USBCallback callback, void* callbackArg);
IPCResult IUSB_WriteCtrlMsgAsync(s32 fd, u8 requestType, u32 request, u16 value, u16 index, u16 length, void* buffer, USBCallback callback, void* callbackArg);
IPCResult IUSB_WriteBlkMsgAsync(s32 fd, u32 endpoint, u32 length, const void* buffer, USBCallback callback, void* callbackArg);
IPCResult IUSB_OpenDeviceIds(const char* interface, u16 vid, u16 pid, IPCResult* resultOut);
IPCResult IUSB_ReadBlkMsgAsync(s32 fd, u32 endpoint, u32 length, void* buffer, USBCallback callback, void* callbackArg);
IPCResult IUSB_OpenLib(void);
IPCResult IUSB_CloseDeviceAsync(s32 fd, USBCallback callback, void* callbackArg);
IPCResult IUSB_CloseLib(void);

#ifdef __cplusplus
}
#endif

#endif  // USB_H
