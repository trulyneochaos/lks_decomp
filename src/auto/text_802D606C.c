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
extern void fn_80316ECC(char *, int, int, int, void *);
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
