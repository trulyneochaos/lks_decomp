// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef struct List {
    void *mHead;           /* 0x00 */
    void *mTail;           /* 0x04 */
    unsigned short mCount; /* 0x08 */
} List;
typedef struct VT {
    void *dummy0[4];
    void *(*getList)(void *); /* 0x10 */
} VT;
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern int fn_800A3234();
int fn_800FCDC0(const List *list, int a, int b, u8 *entry)
{
    int node = (int)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((void *)list, 0);
    int ret = 0;

    while (node != 0) {
        int id = *(int *)(node + 0x2d4);
        int ok;

        if (id == -1) {
            ok = 0;
        } else {
            ok = fn_800A3234(id, a, b, entry, entry + 0xc, entry + 0x58);
            if (ok) {
                *(float *)(entry + 0x24) = *(float *)(entry + 0x0);
                *(float *)(entry + 0x28) = *(float *)(entry + 0x4);
                *(float *)(entry + 0x2c) = *(float *)(entry + 0x8);
                *(float *)(entry + 0x18) = *(float *)(entry + 0xc);
                *(float *)(entry + 0x1c) = *(float *)(entry + 0x10);
                *(float *)(entry + 0x20) = *(float *)(entry + 0x14);
                *(float *)(entry + 0x3c) = *(float *)(entry + 0xc);
                *(float *)(entry + 0x40) = *(float *)(entry + 0x10);
                *(float *)(entry + 0x44) = *(float *)(entry + 0x14);
                *(u8 *)(entry + 0x50) = 1;
                *(float *)(entry + 0x6c) = *(float *)(entry + 0x0);
                *(float *)(entry + 0x70) = *(float *)(entry + 0x4);
                *(float *)(entry + 0x74) = *(float *)(entry + 0x8);
                *(float *)(entry + 0x78) = *(float *)(entry + 0xc);
                *(float *)(entry + 0x7c) = *(float *)(entry + 0x10);
                *(float *)(entry + 0x80) = *(float *)(entry + 0x14);
            }
        }
        if (ok) {
            *(int *)(entry + 0x68) = *(int *)(node + 0x2fc);
            ret = 1;
            break;
        }
        node = (int)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((void *)list, (void *)node);
    }
    return ret;
}
