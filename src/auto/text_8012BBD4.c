typedef struct {
    /* 0x00 */ unsigned char count;
    /* 0x01 */ unsigned char max;
    /* 0x04 */ unsigned char* data;
} Manager;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSReport(const char* fmt, ...);
extern void* fn_800733DC(unsigned long size, void* desc);
extern void fn_8007347C(void* p, void* desc);
extern void fn_803C7660(int a, int b, int c);
extern void* fn_80317F38(void* stack, void* a, void* b);
int fn_8012BBD4(unsigned char* self, void* a, void* b, void* d, void* e)
{
    unsigned char idx;
    unsigned char* base;
    void* p;
    int o;
    unsigned int off;

    if (self[1] > self[0]) {
        OSReport("ShadowMem!\n");
        return -1;
    }
    idx = self[0];
    off = (unsigned int)idx << 4;
    base = (unsigned char*)*(void**)(self + 4);
    *(void**)(base + off) = b;
    *(void**)(base + off + 4) = d;
    p = fn_800733DC(0x34, e);
    if (p != 0) {
        p = fn_80317F38(0, a, b);
    }
    fn_8007347C(p, e);
    fn_803C7660(0, 0, 0);
    base = (unsigned char*)*(void**)(self + 4);
    *(void**)(base + off + 8) = p;
    base = (unsigned char*)*(void**)(self + 4);
    if (*(void**)(base + off + 8) == 0) {
        OSReport("ShadowOver!!\n");
        return -1;
    }
    self[0] = idx + 1;
    return 0;
}
