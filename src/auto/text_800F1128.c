// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_802319B8();
extern int fn_8012EDDC();
extern int fn_80231B4C();
void fn_800F1128(unsigned short *self, unsigned short a, char *b, float *c, float f1)
{
    unsigned int x;
    unsigned int d;
    unsigned int m;
    self[0] = a;
    self[4] = *(unsigned short *)(b + 4);
    *(int *)(self + 6) = *(int *)(b + 8);
    ((float *)self)[4] = c[0];
    ((float *)self)[5] = c[1];
    ((float *)self)[6] = c[2];
    ((float *)self)[7] = f1;
    *(unsigned char *)(self + 16) = 0;
    self[18] = fn_802319B8(self + 2);
    *(unsigned char *)((char *)self + 0xd4) = 0;
    if (*(int *)(self + 6) != 0) {
        x = (unsigned int)fn_8012EDDC();
        d = x / 100;
        m = d * 100;
        d = x - m;
        if (d < (fn_80231B4C(self + 2) & 0xffff)) {
            *(unsigned char *)((char *)self + 0xd4) = 1;
        }
    }
    self[107] = 0xffff;
    self[108] = 0xffff;
}
