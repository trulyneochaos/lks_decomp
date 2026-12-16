// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned char lbl_8055791C;
extern unsigned short lbl_8055791E;
extern float *lbl_80557910;
unsigned char *fn_801B93D8(const unsigned char *object, unsigned int index);
float fn_80052B98(void *object);
int fn_801B8A4C(void *object);
int fn_801B98A4(unsigned int unused, int a, const unsigned char *c)
{
    unsigned int i;

    if (lbl_8055791C != 0) {
        lbl_8055791E = lbl_8055791E + 1;
        return 1;
    }
    for (i = 0; i < *(const unsigned int *)(c + 4); i++) {
        if (fn_801B8A4C(fn_801B93D8(c, i)) == 0) {
            lbl_80557910 = (float *)fn_801B93D8(c, i);
            break;
        }
    }
    *lbl_80557910 = fn_80052B98((void *)a);
    return 1;
}
