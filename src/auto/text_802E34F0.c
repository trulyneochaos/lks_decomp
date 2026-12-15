// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Wrapper Wrapper;
struct Wrapper {
    void *vtable;
    int unk4;
    int unk8;
};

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
    *(void **)(self + 0x15fc) = arg;
    self[0x1600] = unk;
    ((Wrapper *)self)->vtable = (void *)((char *)((Wrapper *)self)->vtable + 1);
    (*(void *(*)(void *))(*(char **)((char *)self + 0xc) + 0x48))(self + 0xc);
    if (self[0x1600] == 0) {
        fn_801CAF1C(buf, *(void **)(self + 0x15fc), buf2, 0x800);
        fn_801C2FC8(self + 0xc, buf2);
    } else {
        fn_801C2FC8(self + 0xc, *(void **)(self + 0x15fc));
    }
    fn_801C3144(self + 0xc, lbl_8055DFF0);
    p = self + 0x1c;
    if (!((unsigned int)p == 0 || (unsigned int)p + 0x80000000u == 0 ||
          (unsigned int)p + 0xff000000u == 0 || (unsigned int)p + 0xe0000000u == 0 ||
          (unsigned int)p + 0x70000000u == 0 || (unsigned int)p + 0x40000000u == 0 ||
          (unsigned int)p + 0xc0000000u == 0 || (unsigned int)p + 0x20000000u == 0)) {
        Panic__Q24nw4r2dbFPCciPCce(0, lbl_80497AA4, 0x8b, lbl_80497A70, p);
    }
    *(int *)(self + 0x5c) = 0x100;
    fn_801C2064(self + 0xc);
    fn_801C66D8(self + 0xc);
}
