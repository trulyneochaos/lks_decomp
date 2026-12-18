// ut_LockedCache.cpp: native C++ (nw4r::ut::LC).
// Locked-cache synchronization wrappers.

namespace nw4r { namespace ut {

class LC {
public:
    static int Lock();
    static void Unlock();
    static void LoadBlocks(void* pDst, void* pSrc, unsigned long blocks);
    static void StoreBlocks(void* pDst, void* pSrc, unsigned long blocks);
    static void StoreData(void* pDst, void* pSrc, unsigned long size);
};

}} // namespace nw4r::ut

typedef struct { unsigned char flag; char pad[3]; char mutex[0x20]; } Lbl;
extern "C" {
extern Lbl lbl_80554E28;
void OSLockMutex(void *);
void OSUnlockMutex(void *);
void OSYieldThread(void);
int LCQueueLength(void);
void LCStoreBlocks(void);
void LCEnable(void);
void LCLoadBlocks(void);
void LCDisable(void);
void LCStoreData(void);
}

using namespace nw4r::ut;

// nw4r::ut::LC::Lock()
int LC::Lock() {
    int r;
    OSLockMutex(lbl_80554E28.mutex);
    if (lbl_80554E28.flag != 0) {
        while (LCQueueLength() != 0) {
            OSYieldThread();
        }
        r = 1;
    } else {
        OSUnlockMutex(lbl_80554E28.mutex);
        r = 0;
    }
    return r;
}

// nw4r::ut::LC::Unlock()
void LC::Unlock() {
    while (LCQueueLength() != 0) {
        OSYieldThread();
    }
    OSUnlockMutex(lbl_80554E28.mutex);
}

// nw4r::ut::LC::LoadBlocks(void*, void*, unsigned long)
void LC::LoadBlocks(void* pDst, void* pSrc, unsigned long blocks) { LCLoadBlocks(); }

// nw4r::ut::LC::StoreBlocks(void*, void*, unsigned long)
void LC::StoreBlocks(void* pDst, void* pSrc, unsigned long blocks) { LCStoreBlocks(); }

// nw4r::ut::LC::StoreData(void*, void*, unsigned long)
void LC::StoreData(void* pDst, void* pSrc, unsigned long size) { LCStoreData(); }
