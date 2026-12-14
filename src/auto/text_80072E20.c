// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

typedef struct {
    u32 unused;
} OSInterruptLevel;

extern s32 OSCriticalSection(OSInterruptLevel* level);
extern s32 OSCriticalSectionRestore(OSInterruptLevel* level);
extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32 level);

typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
extern void* MEMAllocFromFrmHeapEx(void* heap, u32 size, s32 align);
extern void* MEMAllocFromExpHeapEx(void* heap, u32 size, int align);
extern void* MEMAllocFromUnitHeap(void* heap);
extern u32 MEMGetSizeForMBlockExpHeap(const void* block);
extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32 level);
void* fn_80072E20(u8* arg, int v)
{
    u32 level;
    void* block = 0;
    int align;
    u32 size;
    s8 neg;

    if (*(u32*)(arg + 8) == 0) {
        return 0;
    }
    if (arg[2] & 1) {
        neg = *(s8*)(arg + 1);
        align = -neg;
        size = v + align;
        size = (size + align) - 1;
        size = (size & ~(align - 1));
    } else {
        size = v;
    }

    level = OSDisableInterrupts();
    block = 0;
    switch (arg[0]) {
    case 1:
    case 2:
    case 3:
        block = MEMAllocFromFrmHeapEx(*(void**)(arg + 8), size, (s32) -*(s8*)(arg + 1));
        break;
    case 4:
        block = MEMAllocFromExpHeapEx(*(void**)(arg + 8), size, (s32) -*(s8*)(arg + 1));
        if (block) {
            MEMGetSizeForMBlockExpHeap(block);
        }
        break;
    case 0:
    case 5:
    default:
        block = MEMAllocFromUnitHeap(*(void**)(arg + 8));
        break;
    }
    if (block) {
        OSRestoreInterrupts(level);
        return block;
    }
    OSRestoreInterrupts(level);
    return 0;
}
