// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80333930(void *, int);
extern void *fn_803337C0(void *, int);
extern unsigned short GXGetTexObjHeight(void *);
extern unsigned short GXGetTexObjWidth(void *);
extern void GXLoadTexObj(void *);
extern unsigned char lbl_804E1840[0x120];
extern unsigned char lbl_804E17CC[];
extern unsigned char lbl_80557C30;
#pragma use_lmw_stmw on

void fn_80323C3C(int *param_1)
{
    int i;
    unsigned int *t;
    unsigned int *d;
    int k;

    if (param_1[0] != 0) {
        for (i = 0; i < 8; i++) {
            if (!fn_80333930(&param_1[0], i))
                continue;
            t = (unsigned int *)fn_803337C0(&param_1[0], i);
            if ((lbl_804E1840[0x100] & (1 << i)) == 0 ||
                t[0] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0) ||
                t[1] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 4) ||
                t[2] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 8) ||
                t[3] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0xc) ||
                t[4] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x10) ||
                t[5] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x14) ||
                t[6] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x18) ||
                t[7] != *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x1c)) {
                lbl_804E1840[0x100] |= (unsigned char)(1 << i);
                d = (unsigned int *)(lbl_804E1840 + i * 0x20);
                for (k = 0; k < 8; k++)
                    d[k] = t[k];
                GXLoadTexObj(t);
                *(unsigned short *)(lbl_804E17CC + i * 4 + 4) = GXGetTexObjWidth(t);
                *(unsigned short *)(lbl_804E17CC + i * 4 + 6) = GXGetTexObjHeight(t);
                *(unsigned int *)(lbl_804E17CC + 0);
            }
        }
        lbl_80557C30 = 1;
    }
}
