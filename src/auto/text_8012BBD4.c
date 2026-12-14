typedef struct {
    /* 0x00 */ unsigned char count;
    /* 0x01 */ unsigned char max;
    /* 0x04 */ unsigned char* data;
} Manager;

typedef struct {
    unsigned char idx;
    void* a;
    void* b;
} Sp80317F38;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSReport(const char* fmt, ...);
extern void* fn_800733DC(unsigned long size, void* desc);
extern void fn_8007347C(void* p, void* desc);
extern void fn_803C7660(int a, int b, int c);
extern void* fn_80317F38(void* stack, void* a, void* b);
int fn_8012BBD4(Manager* self, void* a, void* b, void* d, void* e)
{
    unsigned char idx;
    void* p;
    int tmp;

    if (self->max <= self->count) {
        OSReport("ShadowMem!\n");
        return -1;
    }
    idx = self->count;
    tmp = idx << 4;
    *(void**)(self->data + tmp) = b;
    *(void**)(self->data + tmp + 4) = d;
    p = fn_800733DC(0x34, e);
    if (p != 0) {
        p = fn_80317F38(0, a, b);
    }
    fn_8007347C(p, e);
    fn_803C7660(0, 0, 0);
    *(void**)(self->data + tmp + 8) = p;
    if (*(void**)(self->data + tmp + 8) == 0) {
        OSReport("ShadowOver!!\n");
        return -1;
    }
    self->count = idx + 1;
    return 0;
}
