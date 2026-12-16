// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_8046DAA0[];
extern int lbl_805562B8;
extern float lbl_8055B0F0;
void CPackFile_1__9CPackFileFPc(void *);
void SetPackPadding__9CPackFileFv(void *);
int GetPackageType__9CPackFileFPc(void *, char *);
char *LoadPackage__9CPackFileFPcPvUi(void *, char *, void *, unsigned int);
int GetFileFromPack__9CPackFileFPCcPv(void *, char *, void *);
void __dt__9CPackFileFv(void *, int);
extern int fn_80073194(void *);
extern int fn_80073208(void *);
extern int fn_800721F4(void *, void *, void *);
extern void fn_8007A01C(void *);
extern void dtor_8004CC60(void *, int);
extern void fn_8007BBF0(void *, int, int);
extern void fn_8007A318(void *, void *);
extern int fn_8007E62C(void *);
extern void fn_800E1B64(void *, int);
extern void fn_8007E7AC(void *, float, float, float);
extern void fn_800E1A78(void *, int);
extern void fn_800E3310(void *, int, int, void *);
extern void fn_8012BF04(void *);
extern void fn_8012CEAC(void *);
struct Fn80182BBCVt {
    int pad0[3];
    char *(*f0c)(void *, void *);
    int pad1[0x1c - 4];
    void (*f4c)(void *, int);
    void (*f50)(void *, int);
};
struct Fn80182BBCObj {
    struct Fn80182BBCVt *vt;
};
struct Fn80182BBCSrc {
    int pad[8];
    struct Fn80182BBCVt *vt20;
};
int fn_80182BBC(short *a1, int *a2, int *a3, char *a4, char *a5, int *a6)
{
    struct {
        char pack[0x14];
        int info[3];
        int out[3];
        char buf[0x34];
        char obj2[0x70];
    } L;
    int v31, v30;
    char *r24;
    int s1, s2;

    CPackFile_1__9CPackFileFPc(L.pack);
    SetPackPadding__9CPackFileFv(L.pack);
    s2 = fn_80073194(a3);
    s1 = fn_80073208(a3);
    OSReport(lbl_8046DAA0 + 9, s1, s2);
    fn_8007A01C(L.buf);
    *(int **)(L.buf + 0xc) = a3;
    v31 = 1;
    v30 = 0;
    *(char *)(L.buf + 0x30) = 8;
    switch (*a1) {
    case 0:
        GetPackageType__9CPackFileFPc(L.pack, a4);
        *(char *)(L.buf + 0x18) = 1;
        *(int *)(L.buf + 0x1c) = 2;
        *(unsigned int *)(L.buf + 0x20) |= 0xe8;
        break;
    case 1:
        r24 = (*(char *(**)(void *, void *))(*(int *)((char *)a3 + 0x20) + 0xc))(a3, a5);
        if (r24) {
            fn_800721F4(r24, a4, a5);
        } else {
            OSReport(lbl_8046DAA0 + 0x1b);
            dtor_8004CC60(L.buf, -1);
            __dt__9CPackFileFv(L.pack, -1);
            return 0;
        }
        GetPackageType__9CPackFileFPc(L.pack, r24);
        *(int *)(L.buf + 0x1c) = 1;
        *(char *)(L.buf + 0x18) = 0;
        break;
    case 2:
        r24 = (*(char *(**)(void *, void *))(*(int *)((char *)a3 + 0x20) + 0xc))(a3, a5);
        if (r24) {
            fn_800721F4(r24, a4, a5);
        } else {
            OSReport(lbl_8046DAA0 + 0x1b);
            dtor_8004CC60(L.buf, -1);
            __dt__9CPackFileFv(L.pack, -1);
            return 0;
        }
        GetPackageType__9CPackFileFPc(L.pack, r24);
        *(int *)(L.buf + 0x1c) = 2;
        *(unsigned int *)(L.buf + 0x20) |= 0xdfd;
        v31 = 0;
        v30 = 1;
        *(char *)(L.buf + 0x18) = 0;
        break;
    }
    LoadPackage__9CPackFileFPcPvUi(L.pack, lbl_8046DAA0 + 0x27, L.info, 1);
    *(int *)(L.buf + 4) = L.info[0];
    *(int *)(L.buf + 8) = L.info[1];
    if (GetFileFromPack__9CPackFileFPCcPv(L.pack, lbl_8046DAA0 + 0x2e, L.out)) {
        fn_8007BBF0(L.buf, L.out[0], L.out[1]);
    }
    if (a6) {
        *a6 = L.info[1];
    }
    (*(void (**)(void *))(*a2 + 0xc))(a2);
    fn_8007A318(a2, L.buf);
    if (fn_8007E62C(a2) == 0) {
        OSReport(lbl_8046DAA0 + 0x36);
        OSReport(lbl_8046DAA0 + 0x63, L.info[2]);
    }
    fn_800E1B64(a2, 1);
    fn_8007E7AC(a2, lbl_8055B0F0, lbl_8055B0F0, lbl_8055B0F0);
    (*(void (**)(void *, int))(*a2 + 0x4c))(a2, v31);
    (*(void (**)(void *, int))(*a2 + 0x50))(a2, 0);
    fn_800E1A78(a2, 1);
    if (GetFileFromPack__9CPackFileFPCcPv(L.pack, (char *)lbl_805562B8, L.info)) {
        fn_800E3310(a2, L.info[0], L.info[1], a3);
    }
    if (v30) {
        fn_8012BF04(L.obj2);
        *(int *)(L.obj2 + 0x24) = fn_8007E62C(a2);
        *(int *)(L.obj2 + 0x2c) = (int)a3;
        *(int *)(L.obj2 + 0x28) = 0;
        *(int *)(L.obj2 + 0x30) = *(int *)(a1 + 2);
        fn_8012CEAC(L.obj2);
    }
    s2 = fn_80073194(a3);
    s1 = fn_80073208(a3);
    OSReport(lbl_8046DAA0 + 0x7d, s2, s1);
    dtor_8004CC60(L.buf, -1);
    __dt__9CPackFileFv(L.pack, -1);
    return 1;
}
