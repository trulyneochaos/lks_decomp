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

void fn_802D59D8(char *self, struct Obj802D59D8 *pack, char *data, int size)
{
    char buf[0x18];
    char packbuf[0x1c];
    char info0[0x48];
    char info1[0x20];
    void *entry;
    void *handle;
    int h;
    int r;
    float f;
    int a;
    int b;

    entry = (void *)((void *(*)(struct Obj802D59D8 *, char *, int))pack->vt->f2c)(pack, data, size);
    memcpy(data, pack, size);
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
    *(int *)(info0 + 0x2c) = (int)pack;
    GetFileFromPack__9CPackFileFPCcPv(packbuf, lbl_80556844, &handle);
    if ((int)handle != 0) {
        if (((int)handle & 0x1f) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
        }
        a = (int)handle;
        fn_80332888(&a);
        r = fn_803307F8(&a, 0);
        fn_8018B8EC(self + 0x13c, (void **)&r, pack);
        f = lbl_8055DC00;
        *(float *)(self + 0x14c) = f;
    }
    fn_8007C800(self + 4, buf);
    fn_8007E7AC(self + 4, lbl_8055DC00, lbl_8055DC04, lbl_8055DC00);
    fn_8007E994(self + 4, lbl_8055DC08, lbl_8055DC08, lbl_8055DC08);
    fn_8007EFE8(self + 4);
    fn_8007F12C(self + 4);
    b = 0;
    if (((int)handle & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
    }
    fn_80332888(&b);
    fn_803327B0(&b, &a);
    fn_8012CEAC(info0);
    fn_8018BA10(self + 0x13c, self + 4);
    fn_8007F648(self + 4, lbl_80485C9C, 1);
    __dt__9CPackFileFv(packbuf, -1);
}
