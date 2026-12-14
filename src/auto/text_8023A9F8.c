// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int lbl_80557A54;
extern float *lbl_80557A58, *lbl_80557A5C, *lbl_80557A60;
float fn_80052B98(char *);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8023A9F8(unsigned int count, char *args)
{
    float *p;
    if (count != 4) return 0;
    switch (lbl_80557A54) {
    default: p = (float *)((char *)lbl_80557A60 + (lbl_80557A54 - 2) * 20); break;
    case 0: p = lbl_80557A58; break;
    case 1: p = lbl_80557A5C; break;
    }
    p[1] = fn_80052B98(args);
    p[2] = fn_80052B98(args + 8);
    p[3] = fn_80052B98(args + 16);
    p[4] = fn_80052B98(args + 24);
    lbl_80557A54++;
    return 1;
}
