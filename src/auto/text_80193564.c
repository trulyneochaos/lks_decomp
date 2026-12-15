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

void fn_80193564(Outer *self)
{
    Outer *p = self;
    int r;
    Inner *s;
    int i;

    fn_8029ED78(p);
    *(void **)p = lbl_804A48CC;
    fn_800724AC((char *)p + 0x80);
    *(float *)((char *)p + 0x8c) = lbl_8055B334;
    p->vtbl90 = lbl_80499850;
    *(void **)p = lbl_804A4870 + 0x24;
    p->vtbl90 = lbl_804A4870 + 0x24;
    fn_80346B3C((char *)p + 0x94);
    s = (Inner *)((char *)p + 0x490);
    for (i = 0; i < 60; i++) {
        s->unk_0 = 0;
        s->unk_4 = 0;
        s->unk_8 = 0;
        s->unk_a = 0;
        s->unk_c = 0;
        s->unk_10 = 0;
        s->unk_14 = lbl_8055B338;
        s->unk_18 = 0;
        s->unk_1c = lbl_8055B338;
        s++;
    }
    p->vtblc10 = lbl_804978C8;
    p->f_c14 = 0;
    p->f_c18 = 0;
    p->f_c1c = 0;
    p->f_c20 = 0;
    p->f_c24 = 0;
    p->f_c28 = 0;
    r = fn_80166CB8((char *)fn_80166698(), 8);
    if (r != 0)
        fn_80164BD8((void *)r, 0, lbl_80555D14);
}
