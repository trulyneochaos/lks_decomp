// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int BOOL;
typedef struct DataBlock DataBlock;

struct DataBlock {
    char pad0[0x14];
    void (*dtor)(DataBlock *self, void *p);
};

typedef struct HeapBlock {
    char pad0[0x20];
    DataBlock *data;
} HeapBlock;

BOOL OSDisableInterrupts(void);
void OSRestoreInterrupts(BOOL);
void MEMFreeToFrmHeap(void *, int);
void MEMDestroyFrmHeap(void *);
void MEMDestroyExpHeap(void *);
void MEMDestroyUnitHeap(void *);
void fn_80072A80(void *);
void fn_800728C0(void *);
