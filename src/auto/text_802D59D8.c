// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memcpy(void *, const void *, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804971D5[];
extern char lbl_804971AE[];
extern char lbl_80485C9C[];
extern char lbl_80556844[];
extern float lbl_8055DC00;
extern float lbl_8055DC04;
extern float lbl_8055DC08;

extern void CPackFile__CPackFile_2(void *, void *);
extern int GetPackageType__9CPackFileFPc(void *, char *);
extern void CPackFile_CPackFile_2(void *, void *);
extern int CPackFile_GetPackageType(void *, char *);
extern void CPackFile_dtor(void *, int);
extern int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
extern void __dt__9CPackFileFv(void *, int);

extern void fn_8007BBFC(void *);
extern void fn_8012BF04(void *);
extern void fn_8012CEAC(void *);
extern void fn_80332888(void *);
extern void fn_803327B0(void *, void *);
extern int fn_803307F8(void *, int);
extern int fn_8018B8EC(void *, void **, void *);
extern void fn_8018BA10(void *, void *);
extern void fn_8007C800(void *, void *);
extern void fn_8007E7AC(void *, float, float, float);
extern void fn_8007E914(void *, void *);
extern void fn_8007E994(void *, float, float, float);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
extern int fn_8007E62C(void *);
extern int fn_8007C188(void *);
extern void fn_8007F648(void *, char *, int);

struct Vt802D59D8 {
    void *pad[3];
    void *f0c;
    void *pad2[7];
    void *f2c;
};
struct Obj802D59D8 {
    char pad[0x20];
    struct Vt802D59D8 *vt;
};

void fn_802D59D8(char *self, char *arg2, char *arg3, int arg4)
{
    char buf[0x18];
    char out[0x1c];
    char cmdbuf[0x20];
    char packbuf[0x1c];
    char info0[0x48];
    char info1[0x28];
    void *entry;
    int h;
    int r;
    float f;
    int a;
    int b;
    char *base;

    entry = (void *)((void *(*)(char *, char *, int))(*(void ***)(arg2 + 0x20))[3])(arg2, arg3, arg4);
    memcpy(arg3, arg2, arg4);
    CPackFile__CPackFile_2(packbuf, entry);
    if (GetPackageType__9CPackFileFPc(packbuf, (char *)entry) == 0) {
        __dt__9CPackFileFv(packbuf, -1);
        return;
    }
    fn_8007BBFC(buf);
    *(int *)(buf + 0xc) = 0;
    *(int *)(buf + 0x1c) = 2;
    *(int *)(buf + 0x20) = 0;
    buf[0x18] = 0;
    buf[0x19] = 0;
    fn_8012BF04(info0);
    *(int *)(info0 + 0x2c) = (int)arg2;
    GetFileFromPack__9CPackFileFPCcPv(packbuf, lbl_80556844, &h);
    if (h != 0) {
        if ((h & 0x1f) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
        }
        a = h;
        fn_80332888(&a);
        r = fn_803307F8(&a, 0);
        fn_8018B8EC(self + 0x13c, (void **)&r, arg2);
        f = lbl_8055DC00;
        *(float *)(self + 0x14c) = f;
    }
    base = self + 4;
    fn_8007C800(base, buf);
    fn_8007E7AC(base, lbl_8055DC00, lbl_8055DC04, lbl_8055DC00);
    fn_8007E914(base, out + 0x10);
    fn_8007E994(base, lbl_8055DC08, lbl_8055DC08, lbl_8055DC08);
    fn_8007EFE8(base);
    fn_8007F12C(base);
    ((void (*)(char *, int))(*(void ***)base)[0x13])(base, -1);
    ((void (*)(char *, int))(*(void ***)base)[0x14])(base, -1);
    fn_8007E62C(base);
    fn_8007C188(base);
    fn_8012CEAC(info0);
    if (*(void **)(self + 0x13c) != 0) {
        fn_8018BA10(self + 0x13c, base);
    }
    fn_8007F648(base, lbl_80485C9C, 1);
    __dt__9CPackFileFv(packbuf, -1);
}
