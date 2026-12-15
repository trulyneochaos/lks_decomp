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
extern void fn_803C7660(int a, int b, int c) __attribute__((noreturn));
extern void* fn_80317F38(void* stack, void* a, void* b);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_8012BBD4(Manager* self, void* a, void* b, void* d, void* e)
{
    void* p;
    unsigned int ofs;
    unsigned int idx;

    if (self->max <= self->count) {
        OSReport(lbl_80466AD7 + 0xc);
        return -1;
    }
    idx = self->count;
    ofs = idx * 16;
    *(void**)(self->data + ofs) = b;
    *(void**)(self->data + ofs + 4) = d;
    p = fn_800733DC(0x34, e);
    if (p != 0) {
        try {
            fn_80317F38(p, a, b);
        } catch (...) {
            fn_8007347C(p, e);
            fn_803C7660(0, 0, 0);
            for (;;) {}
        }
    }
    *(void**)(self->data + ofs + 8) = p;
    if (*(void**)(self->data + ofs + 8) == 0) {
        OSReport(lbl_80466AD7 + 0x1a);
        return -1;
    }
    self->count++;
    return idx;
}
