// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define GXFIFO (*(volatile unsigned int *)0xCC008000)

extern char lbl_804D846C[];
extern char lbl_804D6FC8[];
extern float lbl_8055E234;
extern float lbl_8055E238;
extern float lbl_8055E240;
extern double lbl_8055E260;
extern char *lbl_80487A24[];
extern void fn_8008A6C4(void);
extern int fn_8008A894(void);
extern void fn_800721C8(char *, void *, void *);
extern void *fn_800721C0(char *);
extern void fn_8006F764(void *, int);
extern void fn_802EE4EC(void);
extern void fn_802EE3CC(void *);
extern void fn_80096650(float *, float, float, float, float);
extern void fn_802EEBB0(float, float, float);
extern void fn_802EEBC4(float, float);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetTevKColorSel(int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void *GXSetTevKColor(int, void *);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXBegin(int, int, int);

static char *read_tbl_entry(int idx)
{
    return *(char **)((char *)lbl_80487A24 + idx * 8);
}

void fn_802EFD90(char *self)
{
    unsigned short h, w;
    int alloc;
    unsigned int color;
    unsigned int alpha;
    char kcolor1[4];
    char kcolor2[4];
    float pos[4];
    float tex[4];
    int i;
    int count;
    int idx;
    char *p;
    unsigned int ca;
    float z;

    fn_8008A6C4();
    alloc = fn_8008A894();
    fn_800721C8(lbl_804D846C, &h, &w);
    fn_800721C0(lbl_804D846C);
    fn_802EE4EC();
    GXSetBlendMode(1, 4, 1, 5);
    fn_802EE3CC((void *)alloc);
    GXSetNumTevStages(1);
    GXSetTevKColorSel(0, 12);
    GXSetTevKAlphaSel(0, 28);
    GXSetTevColorIn(0, 15, 14, 12, 8);
    GXSetTevAlphaIn(0, 7, 6, 6, 7);
    GXSetTevColorOp(0, 1, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    if ((unsigned int)*(int *)(self + 0x84) < 8) {
        idx = *(int *)(self + 0xb0);
        p = *(char **)((char *)lbl_80487A24 + idx * 8);
        count = *(int *)((char *)lbl_80487A24 + (idx * 8 + 4));
        for (i = 0; i < count; i++) {
            color = *(unsigned int *)(self + 0x90);
            alpha = *(unsigned int *)(self + 0xa4);
            kcolor1[0] = color;
            kcolor1[1] = color;
            kcolor1[2] = color;
            kcolor1[3] = alpha;
            color = *(unsigned int *)(self + 0x90);
            alpha = *(unsigned int *)(self + 0xa4);
            kcolor2[0] = color;
            kcolor2[1] = color;
            kcolor2[2] = color;
            kcolor2[3] = alpha;
            (void)GXSetTevKColor(0, kcolor2);
            fn_80096650(pos, lbl_8055E234, lbl_8055E234, lbl_8055E238, lbl_8055E238);
            fn_80096650(tex, lbl_8055E234, lbl_8055E234,
                        (float)h + *(float *)(p + i * 0xc + 4),
                        (float)w + *(float *)(p + i * 0xc + 8));
            ca = 0xCC00 | (*(unsigned int *)(self + 0xa4) & 0xFF);
            fn_8006F764(lbl_804D6FC8, 0);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxDesc(11, 1);
            GXSetVtxDesc(13, 1);
            GXSetVtxAttrFmt(7, 9, 1, 4, 0);
            GXSetVtxAttrFmt(7, 13, 1, 4, 0);
            GXSetVtxAttrFmt(7, 11, 1, 5, 0);
            GXSetTevKAlphaSel(0, 28);
            z = lbl_8055E240;
            GXBegin(128, 7, 4);
            fn_802EEBB0(pos[0], pos[1], z);
            GXFIFO = ca;
            fn_802EEBC4(tex[0], tex[1]);
            fn_802EEBB0(pos[2], pos[3], z);
            GXFIFO = ca;
            fn_802EEBC4(tex[2], tex[3]);
            fn_802EEBB0(pos[6], pos[7], z);
            GXFIFO = ca;
            fn_802EEBC4(tex[6], tex[7]);
            fn_802EEBB0(pos[4], pos[5], z);
            GXFIFO = ca;
            fn_802EEBC4(tex[4], tex[5]);
            GXClearVtxDesc();
        }
    }
}
