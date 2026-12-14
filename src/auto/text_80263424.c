// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct {
    char pad0[0x5ec];
    int unk5EC;
    char pad1[4];
    unsigned short unk5F4;
    char pad2[0x650 - 0x5f6];
    float unk650;
} Obj;

typedef struct {
    char pad0[0x658];
    unsigned short unk658;
} Sub;

typedef struct {
    void **vt;
} Vtbl;

extern int fn_800AEE70(void);
extern void *fn_800B3E78(int);
extern int fn_80231BAC(unsigned short);
extern unsigned short fn_8023146C(void *);
extern void fn_80344044(void *);
extern float lbl_8055CB14;
extern float lbl_8055CB54;
