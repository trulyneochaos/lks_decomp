// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_80052B98(void *);
extern float *lbl_805579D0;
#pragma global_optimizer off
int fn_8020B8FC(void *unused, char *p)
{
    float *q;
    lbl_805579D0[0] = fn_80052B98(p);
    lbl_805579D0[1] = fn_80052B98(p + 8);
    lbl_805579D0[2] = fn_80052B98(p + 0x10);
    lbl_805579D0[6] = fn_80052B98(p + 0x18);
    lbl_805579D0[3] = fn_80052B98(p + 0x20);
    lbl_805579D0[4] = fn_80052B98(p + 0x28);
    lbl_805579D0[5] = fn_80052B98(p + 0x30);
    q = lbl_805579D0 + 7;
    lbl_805579D0 = q;
    return 1;
}
