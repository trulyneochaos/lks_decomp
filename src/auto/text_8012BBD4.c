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
extern char lbl_80466AD7[];
extern void* fn_800733DC(unsigned long size, void* desc);
extern void fn_8007347C(void* p, void* desc);
extern void fn_803C7660(int a, int b, int c);
extern void* fn_80317F38(void* stack, void* a, void* b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8012BBD4(Manager* self, void* a, void* b, void* d, void* e)
{
    unsigned int idx;
    unsigned int ofs;
    void* p;
    int ret;

    if (self->max <= self->count) {
        OSReport("ShadowMem!\n");
        return -1;
    }
    idx = self->count;
    ofs = idx * 16;
    *(void**)(self->data + ofs) = b;
    *(void**)(self->data + ofs + 4) = d;
    p = fn_800733DC(0x34, e);
    if (p != 0) {
        p = fn_80317F38(0, a, b);
    }
    fn_8007347C(p, e);
    fn_803C7660(0, 0, 0);
    *(void**)(self->data + ofs + 8) = p;
    if (*(void**)(self->data + ofs + 8) == 0) {
        OSReport("ShadowOver!!\n");
        return -1;
    }
    self->count = idx + 1;
    ret = idx;
    return ret;
}
