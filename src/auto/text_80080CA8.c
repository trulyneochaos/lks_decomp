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

typedef struct {
    char pad[0x18];
    int v18;
    float f1c;
    int v20;
} Stub_2b8;

void fn_80080CA8(char *self, char *p)
{
    char *base = lbl_804D9080;
    Stub_2b8 *q;
    float *q2;
    float *q3;
    unsigned int sa, sb, sc;
    void *r;

    if (p != 0) {
        q = (Stub_2b8 *)(base + 0x2b8);
        q2 = (float *)(base + 0x2e4);
        q3 = (float *)(base + 0x2f8);
        q->v18 = 2;
        q->f1c = lbl_80558AA4;
        q->v20 = 0;
        *(float *)((char *)q + 4) = lbl_80558A8C;
        *(float *)((char *)q + 8) = lbl_80558A94;
        *(float *)((char *)q + 0xc) = lbl_80558AAC;
        *(float *)((char *)q + 0x10) = lbl_80558AA8;
        *(float *)((char *)q + 0x14) = lbl_80558A90;
        *(float *)((char *)q + 0x24) = lbl_80558A9C;
        *(float *)((char *)q + 0x28) = lbl_80558AA8;
        *(float *)((char *)q + 0x2c) = lbl_80558A88;
        *(float *)((char *)q + 0x30) = lbl_80558A88;
        *(float *)((char *)q + 0x34) = lbl_80558A88;
        *(float *)((char *)q + 0x2c) = lbl_80558A88;
        q2[0] = lbl_80558AB0;
        q2[1] = lbl_80558A94;
        q2[2] = lbl_80558A88;
        q2[3] = lbl_80558A88;
        q2[4] = lbl_80558A88;
        q3[0] = lbl_80558AB8;
        q3[1] = lbl_80558ABC;
        q3[2] = lbl_80558AC0;
        q3[3] = lbl_80558A88;
        q3[4] = lbl_80558A88;
        fn_8027FD48(base + 0x2b8);
        fn_8027F6B4(base + 0x1a4, q2);
        fn_8027F6B4(base + 0x234, q3);
        sa = fn_8027FBB8(base + 0xc);
        sb = fn_8027F524(base + 0x1a4);
        sc = fn_8027F524(base + 0x234);
        r = ((void *(*)(void *, void *))((void **)(*(void **)(p + 0x20)))[3])(p, (void *)sa);
        fn_8027FBE4(base + 0xc);
        fn_8027F550(base + 0xc, r);
        r = ((void *(*)(void *, void *))((void **)(*(void **)(p + 0x20)))[3])(p, (void *)sb);
        fn_8027F550(base + 0x1a4, r);
        r = ((void *(*)(void *, void *))((void **)(*(void **)(p + 0x20)))[3])(p, (void *)sc);
        fn_8027F550(base + 0x234, r);
        if (*(int *)(self + 0x2c) != 0) {
            *(char **)(*(char **)(self + 0x30)) = base + 0xc;
            if (!(*(unsigned int *)(self + 0x2c) <= 1))
                Panic__Q24nw4r2dbFPCciPCce(lbl_80460198 + 0x99, 0x3c5, lbl_80460198 + 0xa4, 1, 0);
        }
        if (*(unsigned int *)(self + 0x2c) > 1) {
            *(char **)(*(char **)(self + 0x30) + 4) = base + 0x1a4;
            if (*(unsigned int *)(self + 0x2c) > 2)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80460198 + 0x99, 0x3c5, lbl_80460198 + 0xa4, 2, 0);
        }
        if (*(unsigned int *)(self + 0x2c) > 2) {
            *(char **)(*(char **)(self + 0x30) + 8) = base + 0x234;
        }
        OSReport(lbl_80460198 + 0xda);
        OSReport(lbl_80460198 + 0xf6, sa >> 10);
        OSReport(lbl_80460198 + 0x10e, sb >> 10);
        OSReport(lbl_80460198 + 0x127, sc >> 10);
        OSReport(lbl_80460198 + 0x140, sb + sc + sa);
    }
}
