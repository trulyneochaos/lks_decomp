// ut_DvdLockedFileStream.cpp: native C++ (nw4r::ut::DvdLockedFileStream).
// Mutex-serialized DvdFileStream subclass.

typedef unsigned long u32;
typedef long s32;

struct DVDFileInfo;

namespace nw4r { namespace ut {

class DvdLockedFileStream {
public:
    ~DvdLockedFileStream();
    void Close();
    int Read(void* pDst, u32 size);
    int Peek(void* pDst, u32 size);
};

}} // namespace nw4r::ut

extern "C" {

void __dt__Q34nw4r2ut13DvdFileStreamFv(void *p, int flag);
void __dl__FPv(void *p);
void __ct__Q34nw4r2ut13DvdFileStreamFl(void *p);
extern char lbl_804D68C8[];
extern char sMutex__Q34nw4r2ut19DvdLockedFileStream[];
extern void OSInitMutex(void *p);
extern void *sThreadQueue__Q34nw4r2ut19DvdLockedFileStream[2];
extern unsigned char lbl_805585B0;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int enabled);
void OSInitThreadQueue(void *queue);
void Close__Q34nw4r2ut13DvdFileStreamFv(void *p);
void OSWakeupThread(void *p);
void Cancel__Q34nw4r2ut13DvdFileStreamFv(void *p);
void __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob(void *p);
int OSTryLockMutex(void *p);
void OSUnlockMutex(void *p);
void OSSleepThread(void *q);
int Read__Q34nw4r2ut13DvdFileStreamFPvUl(void *p, int a, int b);
int Peek__Q34nw4r2ut13DvdFileStreamFPvUl(void *p, int a, int b);

}

using namespace nw4r::ut;

// nw4r::ut::DvdLockedFileStream::DvdLockedFileStream(long)
extern "C" void *fn_804547B0(void *p)
{
    int enabled;

    __ct__Q34nw4r2ut13DvdFileStreamFl(p);
    ((unsigned char *)p)[0x6f] = 0;
    *(void **)p = lbl_804D68C8;
    enabled = OSDisableInterrupts();
    if (!lbl_805585B0) {
        OSInitMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream);
        OSInitThreadQueue(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        lbl_805585B0 = 1;
    }
    OSRestoreInterrupts(enabled);
    return p;
}

// nw4r::ut::DvdLockedFileStream::DvdLockedFileStream(const DVDFileInfo*, bool)
extern "C" void *fn_80454834(void *p)
{
    int enabled;

    __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob(p);
    ((unsigned char *)p)[0x6f] = 0;
    *(void **)p = lbl_804D68C8;
    enabled = OSDisableInterrupts();
    if (!lbl_805585B0) {
        OSInitMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream);
        OSInitThreadQueue(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        lbl_805585B0 = 1;
    }
    OSRestoreInterrupts(enabled);
    return p;
}

// nw4r::ut::DvdLockedFileStream::~DvdLockedFileStream()
DvdLockedFileStream::~DvdLockedFileStream()
{
    __dt__Q34nw4r2ut13DvdFileStreamFv(this, 0);
}

#pragma scheduling off
// nw4r::ut::DvdLockedFileStream::Close()
void DvdLockedFileStream::Close()
{
    void *p = (void *)this;
    Close__Q34nw4r2ut13DvdFileStreamFv(p);
    ((volatile unsigned char *)p)[0x6f] = 0;
}

#pragma scheduling reset
// nw4r::ut::DvdLockedFileStream::Read(void*, unsigned long)
int DvdLockedFileStream::Read(void* a, unsigned long b)
{
    int ret;
    int ok;
    int enabled = OSDisableInterrupts();
    void *p = (void *)this;
    while (!OSTryLockMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream)) {
        OSSleepThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        if (((unsigned char *)p)[0x6f] != 0) {
            OSRestoreInterrupts(enabled);
            ok = 0;
            goto done;
        }
    }
    OSRestoreInterrupts(enabled);
    ok = 1;
done:
    if (!ok) {
        return -3;
    }
    ret = Read__Q34nw4r2ut13DvdFileStreamFPvUl(p, (int)a, (int)b);
    {
        int e = OSDisableInterrupts();
        OSUnlockMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream);
        OSWakeupThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        OSRestoreInterrupts(e);
    }
    return ret;
}

// nw4r::ut::DvdLockedFileStream::Peek(void*, unsigned long)
int DvdLockedFileStream::Peek(void* a, unsigned long b)
{
    int ret;
    int ok;
    int enabled = OSDisableInterrupts();
    void *p = (void *)this;
    while (!OSTryLockMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream)) {
        OSSleepThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        if (((unsigned char *)p)[0x6f] != 0) {
            OSRestoreInterrupts(enabled);
            ok = 0;
            goto done;
        }
    }
    OSRestoreInterrupts(enabled);
    ok = 1;
done:
    if (!ok) {
        return -3;
    }
    ret = Peek__Q34nw4r2ut13DvdFileStreamFPvUl(p, (int)a, (int)b);
    {
        int e = OSDisableInterrupts();
        OSUnlockMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream);
        OSWakeupThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        OSRestoreInterrupts(e);
    }
    return ret;
}

#pragma scheduling reset
// nw4r::ut::DvdLockedFileStream::CancelAsync(...) / Cancel()
extern "C" void fn_80454AEC(void *p)
{
    unsigned char active = 1;
    int enabled = OSDisableInterrupts();
    ((unsigned char *)p)[0x6f] = active;
    OSWakeupThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
    OSRestoreInterrupts(enabled);
    Cancel__Q34nw4r2ut13DvdFileStreamFv(p);
}
