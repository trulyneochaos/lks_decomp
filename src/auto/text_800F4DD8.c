// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int BOOL;
typedef struct DataBlock DataBlock;

struct DataBlock {
    char pad0[0x14];
    void (*dtor)(DataBlock *self, void *p);
};

typedef struct HeapBlock {
    char pad0[0x1c];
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

void fn_800F4DD8(unsigned char *self)
{
    HeapBlock *heap;
    unsigned char *p;
    int i;
    void *tmp;
    void *tmp2;
    void *tmp3;

    heap = (HeapBlock *)(self + 0x5b4);
    for (i = 0; i < 0x13; i++) {
        p = self + i * 0x4c;
        tmp = 0;
        if (*(void **)(p + 0x40) != 0) {
            heap->data->dtor(heap->data, *(void **)(p + 0x40));
            *(void **)(p + 0x40) = tmp;
        }
        tmp2 = 0;
        if (*(void **)(p + 0x44) != 0) {
            heap->data->dtor(heap->data, *(void **)(p + 0x44));
            *(void **)(p + 0x44) = tmp2;
        }
        tmp3 = 0;
        if (*(void **)(p + 0x48) != 0) {
            if ((*(unsigned int *)(*(char **)(p + 0x48) + 0x80) - 1) <= 1) {
                *(unsigned int *)(*(char **)(p + 0x48) + 0x80) = 4;
            }
            *(void **)(p + 0x48) = tmp3;
        }
        fn_80072A80(p + 0x1c);
        fn_800728C0(p + 0x1c);
    }
}
