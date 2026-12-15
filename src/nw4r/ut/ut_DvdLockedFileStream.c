// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q34nw4r2ut13DvdFileStreamFv(void *p, int flag);
extern void __dl__FPv(void *p);
extern void __ct__Q34nw4r2ut13DvdFileStreamFl(void *p);
extern char lbl_804D68C8[];
extern char sMutex__Q34nw4r2ut19DvdLockedFileStream[];
extern void OSInitMutex(void *p);
extern void *sThreadQueue__Q34nw4r2ut19DvdLockedFileStream[2];
extern unsigned char lbl_805585B0;
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int enabled);
extern void OSInitThreadQueue(void *queue);
extern void Close__Q34nw4r2ut13DvdFileStreamFv(void *p);
extern void OSWakeupThread(void *p);
extern void Cancel__Q34nw4r2ut13DvdFileStreamFv(void *p);

void *fn_804547B0(void *p)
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

extern void __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob(void *p);
void *fn_80454834(void *p)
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
void *__dt__Q34nw4r2ut19DvdLockedFileStreamFv(void *p, int flag)
{
    if (p != 0) {
        __dt__Q34nw4r2ut13DvdFileStreamFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma scheduling off
// nw4r::ut::DvdLockedFileStream::Close()
void Close__Q34nw4r2ut19DvdLockedFileStreamFv(void *p)
{
    Close__Q34nw4r2ut13DvdFileStreamFv(p);
    ((volatile unsigned char *)p)[0x6f] = 0;
}

#pragma scheduling reset
extern int OSTryLockMutex(void *p);
extern void OSUnlockMutex(void *p);
extern void OSSleepThread(void *q);
extern int Read__Q34nw4r2ut13DvdFileStreamFPvUl(void *p, int a, int b);
// nw4r::ut::DvdLockedFileStream::Read(void*, unsigned long)
int Read__Q34nw4r2ut19DvdLockedFileStreamFPvUl(void *p, int a, int b)
{
    int ret;
    int ok;
    int enabled = OSDisableInterrupts();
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
    ret = Read__Q34nw4r2ut13DvdFileStreamFPvUl(p, a, b);
    {
        int e = OSDisableInterrupts();
        OSUnlockMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream);
        OSWakeupThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        OSRestoreInterrupts(e);
    }
    return ret;
}

extern int Peek__Q34nw4r2ut13DvdFileStreamFPvUl(void *p, int a, int b);
// nw4r::ut::DvdLockedFileStream::Peek(void*, unsigned long)
int Peek__Q34nw4r2ut19DvdLockedFileStreamFPvUl(void *p, int a, int b)
{
    int ret;
    int ok;
    int enabled = OSDisableInterrupts();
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
    ret = Peek__Q34nw4r2ut13DvdFileStreamFPvUl(p, a, b);
    {
        int e = OSDisableInterrupts();
        OSUnlockMutex(sMutex__Q34nw4r2ut19DvdLockedFileStream);
        OSWakeupThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
        OSRestoreInterrupts(e);
    }
    return ret;
}

#pragma scheduling reset
void fn_80454AEC(void *p)
{
    unsigned char active = 1;
    int enabled = OSDisableInterrupts();
    ((unsigned char *)p)[0x6f] = active;
    OSWakeupThread(sThreadQueue__Q34nw4r2ut19DvdLockedFileStream);
    OSRestoreInterrupts(enabled);
    Cancel__Q34nw4r2ut13DvdFileStreamFv(p);
}

