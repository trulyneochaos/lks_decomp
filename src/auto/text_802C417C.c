// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x20];
    char name[0x20];
    char pad40[0x24];
    float f64;
    float f68;
    float f6c;
    int flags3c;
    char pad44[0x1c];
    unsigned char b60;
    unsigned char b61;
    char pad62[0xe];
    int unk70;
    char pad74[0x90];
    int i104;
    int i108;
    int i10c;
    int i110;
    short s114;
    char pad116[2];
    int i118;
    float f11c;
    int i120;
    int i124;
} Obj802C417C;

extern unsigned char lbl_804D846C[];
extern char lbl_80484138[];
extern float lbl_8055DA28, lbl_8055DA10, lbl_8055DA14, lbl_8055DA18;
extern double lbl_8055DA20;
extern short lbl_8055AA38;

extern void fn_802C3E4C(void *, float);
extern int fn_8015371C(void);
extern void *fn_80153EB4(int, int);
extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058E8C(void *, void *);
extern float PSVECSquareDistance(const float *, const float *);
extern unsigned int fn_802C44C4(void *);
extern void fn_802C44DC(void *);
extern int fn_80090AD4(const char *, const char *);
extern int fn_80072078(const char *);
extern int strlen(const char *);
extern int fn_802C34B4(void *, int, int);
extern int OSReport(const char *, ...);
extern char *strstr(const char *, const char *);
extern int fn_801B6EC4(void *, unsigned char);
