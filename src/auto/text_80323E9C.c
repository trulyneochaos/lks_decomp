// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E1840[];
extern unsigned char lbl_804E1960[];
extern unsigned char lbl_80557C30;
extern unsigned short *const lbl_804E1960_mask;
extern void GXLoadTlut(void *, int);
extern int fn_80333DD0(int *, int);
extern int fn_80333C60(int *, int);
void fn_80323E9C(int *param_1)
{
    int i;
    unsigned int mask;
    int ok0;
    int ok1;

    if (*param_1 == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (fn_80333DD0(param_1, i)) {
            int *tlut = (int *)fn_80333C60(param_1, i);
            mask = 1 << i;
            ok0 = 0;
            if (*(unsigned short *)(lbl_804E1960 + 0x60) & (unsigned short)mask) {
                ok1 = 0;
                if (tlut[0] == *(unsigned int *)(lbl_804E1960 + i * 0xc) &&
                    tlut[1] == *(unsigned int *)(lbl_804E1960 + i * 0xc + 4)) {
                    ok0 = 1;
                }
                if (ok0 && tlut[2] == *(unsigned int *)(lbl_804E1960 + i * 0xc + 8)) {
                    ok1 = 1;
                }
                if (ok1) {
                    continue;
                }
            }
            *(unsigned short *)(lbl_804E1960 + 0x60) |= (unsigned short)mask;
            ((int *)(lbl_804E1960 + i * 0xc))[0] = tlut[0];
            ((int *)(lbl_804E1960 + i * 0xc))[1] = tlut[1];
            ((int *)(lbl_804E1960 + i * 0xc))[2] = tlut[2];
            GXLoadTlut(tlut, i);
            lbl_804E1840[0x100] &= ~(unsigned char)mask;
        }
    }
    lbl_80557C30 = 1;
}
