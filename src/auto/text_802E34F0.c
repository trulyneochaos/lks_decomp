// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Wrapper Wrapper;
struct Wrapper {
    void **vtable;
    int unk4;
    int unk8;
};

typedef struct TextWriterBase TextWriterBase;

extern void fn_801CAF1C(void *buf, void *arg, void *out, int n);
extern void fn_801C2FC8(void *self, const char *msg);
extern void fn_801C3144(void *self, float v);
extern void fn_801C2064(void *self);
extern void fn_801C66D8(void *self);
extern void Panic__Q24nw4r2dbFPCciPCce(int eq, const char *file, int line, const char *fmt, ...);
extern char lbl_80497AA4[];
extern char lbl_80497A70[];
extern float lbl_8055DFF0;

extern void fn_801CAF1C(void *buf, void *arg, void *out, int n);
extern void fn_801C2FC8(void *self, const char *msg);
extern void fn_801C3144(void *self, float v);
extern void fn_801C2064(void *self);
extern void fn_801C66D8(void *self);
extern void Panic__Q24nw4r2dbFPCciPCce(int eq, const char *file, int line, const char *fmt, ...);
extern char lbl_80497AA4[];
extern char lbl_80497A70[];
extern float lbl_8055DFF0;
void fn_802E34F0(char *self, void *arg, char unk)
{
    char *p;
    char buf[0x18];
    char buf2[0x800];
    int b0, b1, b2, b3, b4, b5;
    *(void **)(self + 0x15fc) = arg;
    self[0x1600] = unk;
    ((void (*)(void *))(**(void ***)(self + 0xc)))(self + 0xc);
    if (self[0x1600] == 0) {
        fn_801CAF1C(buf, *(void **)(self + 0x15fc), buf2, 0x800);
        fn_801C2FC8(self + 0xc, buf2);
    } else {
        fn_801C2FC8(self + 0xc, *(void **)(self + 0x15fc));
    }
    fn_801C3144(self + 0xc, lbl_8055DFF0);
    p = self + 0x1c;
    b0 = 1;
    b1 = 1;
    b2 = 1;
    b3 = 1;
    b4 = 1;
    b5 = 1;
    if (((unsigned int)p & 0xff000000u) != 0x80000000u) {
        if (((unsigned int)p & 0xff800000u) != 0x81000000u) b4 = 0;
    }
    if (!b4) {
        if (((unsigned int)p & 0xf8000000u) != 0x90000000u) b3 = 0;
    }
    if (!b3) {
        if (((unsigned int)p & 0xff000000u) != 0xc0000000u) b2 = 0;
    }
    if (!b2) {
        if (((unsigned int)p & 0xff800000u) != 0xc1000000u) b1 = 0;
    }
    if (!b1) {
        if (((unsigned int)p & 0xf8000000u) != 0xd0000000u) b0 = 0;
    }
    if (!b0) {
        if (((unsigned int)p & 0xffffc000u) != 0xe0000000u) b5 = 0;
    }
    if (!b5) {
        Panic__Q24nw4r2dbFPCciPCce(0, lbl_80497AA4, 0x8b, lbl_80497A70, p);
    }
    *(int *)(self + 0x5c) = 0x100;
    fn_801C2064(self + 0xc);
    fn_801C66D8(self + 0xc);
}
