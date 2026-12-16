// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x2b8];
    int unk_18;
    float a1c;
    int unk_20;
    float a4;
    float a8;
    float ac;
    float b0;
    float b4;
    float b8;
    float bc;
    float c0;
    float c4;
    float c8;
} Unk2b8;

typedef struct {
    char pad[0x2e4];
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
} Unk2e4;

typedef struct {
    char pad[0x2f8];
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
} Unk2f8;

extern char lbl_804D9080[];
extern char lbl_80460198[];
extern void fn_8027F6B4(char *, float *);
extern void fn_8027FBE4(char *);
extern void fn_8027FD48(void *);
extern unsigned int fn_8027F524(char *);
extern unsigned int fn_8027FBB8(char *);
extern void fn_8027F550(char *, float *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void OSReport(const char *, ...);
extern const float lbl_80558A88, lbl_80558A8C, lbl_80558A90, lbl_80558A94, lbl_80558A9C;
extern const float lbl_80558AA4, lbl_80558AA8, lbl_80558AAC, lbl_80558AB0, lbl_80558AB4;
extern const float lbl_80558AB8, lbl_80558ABC, lbl_80558AC0;

extern char lbl_804D9080[];
extern char lbl_80460198[];
extern void fn_8027F6B4(char *, float *);
extern void fn_8027FBE4(char *);
extern void fn_8027FD48(void *);
extern unsigned int fn_8027F524(char *);
extern unsigned int fn_8027FBB8(char *);
extern void fn_8027F550(char *, float *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void OSReport(const char *, ...);
void fn_80080CA8(char *self, void *p)
{
    char *base = lbl_804D9080;
    char *a = base + 0xc;
    char *b = base + 0x1a4;
    char *c = base + 0x234;
    float *pa = (float *)(base + 0x2b8);
    float *pb = (float *)(base + 0x2e4);
    float *pc = (float *)(base + 0x2f8);
    unsigned int sa, sb, sc;

    if (p != 0) {
        pa[0] = 0.02f;
        pa[1] = 3.0f;
        pa[2] = 0.6f;
        pa[3] = 0.4f;
        pa[4] = 0.1f;
        pa[5] = 1.0f;
        *(int *)(pa + 6) = 5;
        pa[7] = 0.02f;
        *(int *)(pa + 8) = 0;
        pa[9] = 0.0f;
        pa[10] = 1.0f;
        pb[0] = 160.0f;
        pb[1] = 0.4f;
        pb[2] = 1.0f;
        pb[3] = 160.0f;
        pb[4] = 1.0f;
        pc[0] = 160.0f;
        pc[1] = 0.4f;
        pc[2] = 1.0f;
        pc[3] = 160.0f;
        pc[4] = 1.0f;
        fn_8027FD48(pa);
        fn_8027F6B4(b, pb);
        fn_8027F6B4(c, pc);
        sa = fn_8027FBB8(a);
        sb = fn_8027F524(b);
        sc = fn_8027F524(c);
        fn_8027FBE4(a);
        ((void (*)(void *, void *))((void **)(*(void **)((char *)p + 0x20)))[3])(p, (void *)sa);
        fn_8027F550(a, (float *)sa);
        ((void (*)(void *, void *))((void **)(*(void **)((char *)p + 0x20)))[3])(p, (void *)sb);
        fn_8027F550(b, (float *)sb);
        ((void (*)(void *, void *))((void **)(*(void **)((char *)p + 0x20)))[3])(p, (void *)sc);
        fn_8027F550(c, (float *)sc);
        if (*(int *)(self + 0x2c) != 0) {
            *(char **)(*(char **)(self + 0x30)) = a;
            if (!(*(unsigned int *)(self + 0x2c) <= 1))
                Panic__Q24nw4r2dbFPCciPCce(lbl_80460198 + 0x99, 0x3c5, lbl_80460198 + 0xa4, 1, 0);
        }
        if (!(*(unsigned int *)(self + 0x2c) <= 1)) {
            *(char **)(*(char **)(self + 0x30) + 4) = b;
            if (!(*(unsigned int *)(self + 0x2c) <= 2))
                Panic__Q24nw4r2dbFPCciPCce(lbl_80460198 + 0x99, 0x3c5, lbl_80460198 + 0xa4, 2, 0);
        }
        if (!(*(unsigned int *)(self + 0x2c) <= 2)) {
            *(char **)(*(char **)(self + 0x30) + 8) = c;
        }
        OSReport(lbl_80460198 + 0xda);
        OSReport(lbl_80460198 + 0xf6, sa >> 10);
        OSReport(lbl_80460198 + 0x10e, sb >> 10);
        OSReport(lbl_80460198 + 0x127, sc >> 10);
        OSReport(lbl_80460198 + 0x140, sb + (sc + sa));
    }
}
