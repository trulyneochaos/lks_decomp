// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029ED78(void *);
extern void fn_800724AC(void *);
extern int fn_80166698(void);
extern int fn_80166CB8(char *, int);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80346B3C(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A48CC[];
extern char lbl_80499850[];
extern char lbl_804A4870[];
extern char lbl_804978C8[];
extern void *lbl_80555D14;
extern float lbl_8055B334;
extern float lbl_8055B338;
void fn_80193564(char *self)
{
    void *r;
    char *s;

    fn_8029ED78(self);
    *(void **)self = lbl_804A48CC;
    fn_800724AC(self + 0x80);
    *(float *)(self + 0x8c) = lbl_8055B334;
    r = (void *)fn_80166CB8((char *)fn_80166698(), 8);
    if (r != 0) {
        fn_80164BD8(r, 0, lbl_80555D14);
    } else {
        Panic__Q24nw4r2dbFPCciPCce(0, 0, 0);
    }
    *(void **)(self + 0x90) = lbl_80499850;
    *(void **)self = lbl_804A4870 + 0x24;
    *(void **)(self + 0x90) = lbl_804A4870 + 0x24;
    fn_80346B3C(self + 0x94);
    s = self + 0x490;
    while (s < self + 0xc10) {
        *(int *)(s + 0x0) = 0;
        *(int *)(s + 0x4) = 0;
        *(short *)(s + 0x8) = 0;
        *(short *)(s + 0xa) = 0;
        *(int *)(s + 0xc) = 0;
        *(char *)(s + 0x10) = 0;
        *(float *)(s + 0x14) = lbl_8055B338;
        *(int *)(s + 0x18) = 0;
        *(float *)(s + 0x1c) = lbl_8055B338;
        s += 0x20;
    }
    *(void **)(self + 0xc10) = lbl_804978C8;
    *(int *)(self + 0xc14) = 0;
    *(int *)(self + 0xc18) = 0;
    *(int *)(self + 0xc1c) = 0;
    *(int *)(self + 0xc20) = 0;
    *(int *)(self + 0xc24) = 0;
    *(int *)(self + 0xc28) = 0;
}
typedef struct {
    int unk_0;
    int unk_4;
    short unk_8;
    short unk_a;
    int unk_c;
    char unk_10;
    char pad_11[3];
    float unk_14;
    int unk_18;
    float unk_1c;
} Inner;

typedef struct {
    char pad0[0x90];
    void *vtbl90;
    char pad94[0x3f8];
    void *vtblc10;
    int f_c14;
    int f_c18;
    int f_c1c;
    int f_c20;
    int f_c24;
    int f_c28;
} Outer;

extern void fn_8029ED78(void *);
extern void fn_800724AC(void *);
extern int fn_80166698(void);
extern int fn_80166CB8(char *, int);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80346B3C(void *);
extern char lbl_804A48CC[];
extern char lbl_80499850[];
extern char lbl_804A4870[];
extern char lbl_804978C8[];
extern void *lbl_80555D14;
extern float lbl_8055B334;
extern float lbl_8055B338;
