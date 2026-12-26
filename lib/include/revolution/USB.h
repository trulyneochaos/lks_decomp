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
typedef void (*USBIsoCallbackFunc)(IOSError err, IsoTransfer* xfer, void* cbArg);

IOSError IUSB_OpenLib(void);
IOSError IUSB_CloseLib(void);
IOSError IUSB_OpenDeviceIds(const char* did, u16 vid, u16 pid, IOSFd* fd);
IOSError IUSB_OpenDeviceIdsAsync(const char* did, u16 vid, u16 pid, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_CloseDevice(IOSFd fd);
IOSError IUSB_CloseDeviceAsync(IOSFd fd, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_GetDeviceList(const char* path, USBDeviceInfo* deviceList, u8 maxDev, u8 deviceClass, u8* numDev);
IOSError IUSB_ReadIntrMsg(IOSFd fd, u32 ep, u32 buflen, char* buf);
IOSError IUSB_ReadIntrMsgAsync(IOSFd fd, u32 ep, u32 buflen, char* buf, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_WriteIntrMsg(IOSFd fd, u32 ep, u32 buflen, char* buf);
IOSError IUSB_WriteIntrMsgAsync(IOSFd fd, u32 ep, u32 buflen, char* buf, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_ReadBlkMsgAsync(IOSFd fd, u32 ep, u32 buflen, char* buf, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_WriteBlkMsgAsync(IOSFd fd, u32 ep, u32 buflen, char* buf, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_ReadCtrlMsg(IOSFd fd, u8 reqType, u8 request, u16 value, u16 index, u16 buflen, char* buf);
IOSError IUSB_ReadCtrlMsgAsync(IOSFd fd, u8 reqType, u8 request, u16 value, u16 index, u16 buflen, char* buf, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_WriteCtrlMsg(IOSFd fd, u8 reqType, u8 request, u16 value, u16 index, u16 buflen, char* buf);
IOSError IUSB_WriteCtrlMsgAsync(IOSFd fd, u8 reqType, u8 request, u16 value, u16 index, u16 buflen, char* buf, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_GetAsciiStr(IOSFd fd, u8 ep, u16 index, u16 langId, char* buf, u16 buflen);
IOSError IUSB_GetAsciiStrAsync(IOSFd fd, u8 ep, u16 index, u16 langId, char* buf, u16 buflen, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_GetDevDescr(IOSFd fd, USB_DevDescr* des);
IOSError IUSB_GetDevDescrAsync(IOSFd fd, USB_DevDescr* des, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_SuspendDevice(IOSFd fd);
IOSError IUSB_ResumeDevice(IOSFd fd);
IOSError IUSB_ResetDevice(IOSFd fd);
IOSError IUSB_GetRhDesca(IOSFd fd, u32* desca);
IOSError IUSB_GetRhPortStatus(IOSFd fd, u8 port, u32* stat);
IOSError IUSB_SetRhPortStatus(IOSFd fd, u8 port, u32 stat);
IOSError IUSB_DeviceRemovalNotifyAsync(IOSFd fd, IOSIpcCb cb, void* cbArg);
IOSError IUSB_IsoMsgAsync(IOSFd fd, u8 ep, IsoTransfer* xfer, USBIsoCallbackFunc cb, void* cbArg);
IOSError IUSB_DeviceInsertionNotifyAsync(const char* path, u16 vid, u16 pid, USBCallbackFunc cb, void* cbArg);
IOSError IUSB_DeviceClassInsertionNotifyAsync(const char* path, u8 devClass, USBCallbackFunc cb, void* cbArg);

#ifdef __cplusplus
}
#endif

#endif  // USB_H
