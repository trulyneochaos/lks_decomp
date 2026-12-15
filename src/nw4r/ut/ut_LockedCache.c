// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void LCStoreData(void);
typedef struct { unsigned char flag; char pad[3]; char mutex[0x20]; } Lbl;
extern Lbl lbl_80554E28;
void OSLockMutex(void *);
void OSUnlockMutex(void *);
void OSYieldThread(void);
int LCQueueLength(void);
void LCStoreBlocks(void);
void LCEnable(void);
void LCLoadBlocks(void);
void LCDisable(void);
// nw4r::ut::LC::Lock()
int Lock__Q34nw4r2ut2LCFv(void) {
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
void Unlock__Q34nw4r2ut2LCFv(void) {
    while (LCQueueLength() != 0) {
        OSYieldThread();
    }
    OSUnlockMutex(lbl_80554E28.mutex);
}

// nw4r::ut::LC::LoadBlocks(void*, void*, unsigned long)
void LoadBlocks__Q34nw4r2ut2LCFPvPvUl(void) { LCLoadBlocks(); }

// nw4r::ut::LC::StoreBlocks(void*, void*, unsigned long)
void StoreBlocks__Q34nw4r2ut2LCFPvPvUl(void) { LCStoreBlocks(); }

// nw4r::ut::LC::StoreData(void*, void*, unsigned long)
void StoreData__Q34nw4r2ut2LCFPvPvUl(void) { LCStoreData(); }

