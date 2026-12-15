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

void Unlock__Q34nw4r2ut2LCFv(void) {
    while (LCQueueLength() != 0) {
        OSYieldThread();
    }
    OSUnlockMutex(lbl_80554E28.mutex);
}

void LoadBlocks__Q34nw4r2ut2LCFPvPvUl(void) { LCLoadBlocks(); }

void StoreBlocks__Q34nw4r2ut2LCFPvPvUl(void) { LCStoreBlocks(); }

void StoreData__Q34nw4r2ut2LCFPvPvUl(void) { LCStoreData(); }

