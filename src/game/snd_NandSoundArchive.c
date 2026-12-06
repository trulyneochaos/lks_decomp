// snd_NandSoundArchive.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802820E4.c
#pragma push
extern int fn_803E4220(void *);
extern void fn_8045BED0(const char *, int, const char *, ...);
extern void fn_80289EC4(void *);
extern void dtor_80289E18();
extern void __dl__FPv();
extern char lbl_804A9628[];
extern char lbl_8047BA5C[];
extern int fn_803E4220(void *);
extern void fn_80289EC4(void *);
void *fn_802820E4(char *p, int flag)
{
    if (p) {
        char **vt = (char **)p;
        unsigned char on = *(unsigned char *)(p + 0x1d8);

        *vt = lbl_804A9628;
        if (on != 0) {
            int err = fn_803E4220(p + 0x14c);
            if (err != 0)
                fn_8045BED0(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
            *(unsigned char *)(p + 0x1d8) = 0;
        }
        fn_80289EC4(p);
        dtor_80289E18(p, 0);
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}
#pragma pop

// --- auto/text_80282194.c
#pragma push

#pragma pop

// --- auto/text_8028243C.c
#pragma push
extern int fn_803E4220(void *);
extern void fn_80289EC4(void *);
extern void fn_8045BED0(const char *, int, const char *, ...);
extern char lbl_8047BA5C[];
void fn_8028243C(unsigned char *self)
{
    if (self[0x1d8] != 0) {
        int err = fn_803E4220(self + 0x14c);
        if (err != 0)
            fn_8045BED0(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
        self[0x1d8] = 0;
    }
    fn_80289EC4(self);
}
#pragma pop

// --- auto/text_802824AC.c
#pragma push

#pragma pop

// --- auto/text_802825B4.c
#pragma push

#pragma pop

// --- auto/text_802826E4.c
#pragma push
extern void dtor_80454C5C(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_802826E4(void *p, int flag)
{
    if (p != 0) {
        dtor_80454C5C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop

// --- auto/text_8028273C.c
#pragma push
int fn_8028273C(void) { return 0x178; }
#pragma pop

// --- auto/text_80282744.c
#pragma push

#pragma pop

// --- auto/text_80282854.c
#pragma push

#pragma pop

// --- auto/text_80282960.c
#pragma push

#pragma pop

// --- auto/text_80282A6C.c
#pragma push
extern char lbl_8047BA5C[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern int fn_80455580(void *, int, int);
extern void fn_8039A500(int, int);
int fn_80282A6C(void *self, int param_2, int param_3)
{
    char *p = (char *)self;
    unsigned int total;
    int result;

    if (param_2 == 0) {
        fn_8045BE3C(lbl_8047BA5C, 0x199, lbl_8047BA5C + 0x22f);
    }
    total = *(int *)(p + 0x170) + *(int *)(p + 0x174);
    if (*(int *)(p + 0x18) + param_3 < total) {
        param_3 = ((total - *(int *)(p + 0x18)) + 0x1f) & ~0x1f;
    }
    result = fn_80455580(p, param_2, param_3);
    fn_8039A500(param_2, param_3);
    return result;
}
#pragma pop

// --- auto/text_80282B18.c
#pragma push
typedef struct Unk80282B18 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x170 - 0x1C];
    int unk_170;
    int unk_174;
} Unk80282B18;

extern char lbl_8047BA5C[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_804557C4(char *, int, int);

void fn_80282B18(Unk80282B18 *p, int v, int idx)
{
    switch (idx) {
    case 0:
        v += p->unk_170;
        break;
    case 1:
        v += p->unk_18;
        break;
    case 2:
        v = p->unk_170 + p->unk_174 - v;
        break;
    default:
        fn_8045BE3C(lbl_8047BA5C, 0x1b6, lbl_8047BA5C + 0x253);
        return;
    }

    if (v < p->unk_170) {
        v = p->unk_170;
    } else if (v > p->unk_170 + p->unk_174) {
        v = p->unk_170 + p->unk_174;
    }
    fn_804557C4((char *)p, v, 0);
}

int fn_80282BB0(void)
{
    return 0x20;
}

int fn_80282BB8(void)
{
    return 0x20;
}

int fn_80282BC0(void)
{
    return 0x1;
}

int fn_80282BC8(void)
{
    return 0x0;
}

extern char lbl_8047BA5C[];
extern char lbl_804A9668[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_804557C4(char *, int, int);
char fn_80282BD0(char *p)
{
    return *(char *)(p + 0x169);
}

unsigned char fn_80282BD8(char *p) { return *(unsigned char *)(p + 0x168); }

int fn_80282BE0(void)
{
    return 0x1;
}

int fn_80282BE8(void)
{
    return 0x1;
}

unsigned char fn_80282BF0(char *p) { return *(unsigned char *)(p + 0x16a); }

extern int lbl_805585B8;
void* fn_80282BF8(void) {
    return &lbl_805585B8;
}

int fn_80282C00(char *p) { return *(int *)(p + 0x174); }

int fn_80282C08(char *p)
{
    return *(int *)(p + 0x18) - *(int *)(p + 0x170);
}

int fn_80282C18(void)
{
    return 0x0;
}

int fn_80282C20(void)
{
    return 0x0;
}

void fn_80282C28(int *p)
{
    p[1] = 0;
    p[0] = (int)lbl_804A9668;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}
#pragma pop
