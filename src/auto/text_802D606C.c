// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *memcpy(void *, const void *, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804971D5[];
extern char lbl_804971AE[];
extern char lbl_80485C9C[];
extern float lbl_8055DC00;
extern float lbl_8055DC04;

extern void CPackFile_1__9CPackFileFPc(void *);
extern int GetPackageType__9CPackFileFPc(void *, char *);
extern void CPackFile_CPackFile_2(void *, void *);
extern int CPackFile_GetPackageType(void *, char *);
extern void CPackFile_dtor(void *, int);
extern int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
extern void __dt__9CPackFileFv(void *, int);

extern void fn_800721F4(void *, void *, int);
extern int fn_800730CC(void *);
extern int fn_80316ECC(void *, int, int, int, void *);
extern int fn_80316ECC2(void *, int, int, int, int *);
extern void fn_80332888(void *);
extern void fn_803327B0(void *, void *);
extern int fn_803306BC(void *, char *);
extern int fn_8018B8EC(void *, void **, void *);
extern void fn_8018BA10(void *, void *);
extern void fn_8007BBFC(void *);
extern void fn_8012BF04(void *);
extern void fn_8012CEAC(void *);
extern void fn_8007C800(void *, void *);
extern void fn_8007E7AC(void *, float, float, float);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
extern int fn_8007E62C(void *);
extern int fn_8007C188(void *);

struct Vt802D606C {
    void *pad[3];
    void *f0c;
    void *pad2[7];
    void *f2c;
};
struct Obj802D606C {
    char pad[0x20];
    struct Vt802D606C *vt;
};

void fn_802D606C(char *self, char *arg2, int arg3, int arg4)
{
    char pack_buf[0x1c];
    char buf[0x58];
    char info0[0x88];
    char *entry;
    int h;
    int r;
    int a;
    int b;
    int i;
    char *p1;
    char *p2;
    void *raw;

    if (arg3 == 0)
        return;
    entry = (char *)((char *(*)(char *, int))(*(void ***)(arg2 + 0x20))[3])(arg2, arg4);
    fn_800721F4(entry, (void *)arg3, arg4);
    CPackFile_1__9CPackFileFPc(pack_buf);
    GetPackageType__9CPackFileFPc(pack_buf, entry);
    if (CPackFile_GetPackageType(pack_buf, entry) == 0) {
        __dt__9CPackFileFv(pack_buf, -1);
        return;
    }
    *(int *)(self + 0x7d18) = fn_80316ECC((char *)fn_800730CC(arg2), 0, 0x32, 0x32, &h);
    *(int *)(self + 0x7d1c) = fn_80316ECC((char *)fn_800730CC(arg2), 0, 0x32, 0x32, &h);
    GetFileFromPack__9CPackFileFPCcPv(pack_buf, lbl_80485C9C + 0xb, &a);
    GetFileFromPack__9CPackFileFPCcPv(pack_buf, lbl_80485C9C + 0x1e, &b);
    if (a != 0) {
        if ((a & 0x1f) != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
        h = a;
        fn_80332888(&h);
        fn_803327B0(&h, &r);
    }
    if (b != 0) {
        if ((b & 0x1f) != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
        h = b;
        fn_80332888(&h);
        fn_803327B0(&h, &r);
    }
    r = fn_803306BC(&a, lbl_80485C9C + 0x2f);
    fn_8018B8EC((void *)(self + 0x79e0), (void **)&r, (void *)arg2);
    fn_8012BF04(info0);
    *(int *)(info0 + 0x2c) = (int)arg2;
    fn_8007BBFC(buf);
    *(int *)(buf + 0xc) = 2;
    *(int *)(buf + 0x1c) = 0;
    *(int *)(buf + 0x20) = 0;
    buf[0x18] = 0;
    buf[0x19] = 0;
    p1 = self + 0x3cf0;
    p2 = self + 0x79e0;
    for (i = 0; i < 0x32; i++) {
        ((void (*)(char *))(*(void ***)p1)[3])(p1);
        *(int *)(buf + 4) = a;
        *(int *)(buf + 8) = b;
        *(int *)(buf + 0x1c) = 2;
        fn_8007C800(p1, buf);
        fn_8007E7AC(p1, lbl_8055DC00, lbl_8055DC04, lbl_8055DC00);
        fn_8007EFE8(p1);
        fn_8007F12C(p1);
        ((void (*)(char *, int))(*(void ***)p1)[0x13])(p1, -1);
        ((void (*)(char *, int))(*(void ***)p1)[0x14])(p1, -1);
        *(int *)(info0 + 0x24) = fn_8007E62C(p1);
        *(int *)(info0 + 0x38) = fn_8007C188(p1);
        *(int *)(info0 + 0x28) = (int)p2;
        fn_8012CEAC(info0);
        fn_8018BA10((void *)p2, p1);
        *(int *)(buf + 4) = a;
        *(int *)(buf + 8) = b;
        *(int *)(buf + 0x1c) = 1;
        ((void (*)(char *))(*(void ***)p2)[3])(p2);
        fn_8007C800(p2, buf);
        fn_8007E7AC(p2, lbl_8055DC00, lbl_8055DC04, lbl_8055DC00);
        fn_8007EFE8(p2);
        fn_8007F12C(p2);
        *(int *)(info0 + 0x24) = fn_8007E62C(p2);
        *(int *)(info0 + 0x38) = fn_8007C188(p2);
        *(int *)(info0 + 0x28) = 0;
        fn_8012CEAC(info0);
        ((void (*)(char *, int))(*(void ***)p2)[0x13])(p2, -1);
        ((void (*)(char *, int))(*(void ***)p2)[0x14])(p2, -1);
        raw = (void *)*(int *)(self + 0x7d18);
        ((void (*)(void *, void *))(*(void ***)raw)[0xd])(raw, (void *)(int)fn_8007E62C(p1));
        raw = (void *)*(int *)(self + 0x7d1c);
        ((void (*)(void *, void *))(*(void ***)raw)[0xd])(raw, (void *)(int)fn_8007E62C(p2));
    }
    __dt__9CPackFileFv(pack_buf, -1);
}
