// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *lbl_80557B74;
extern float **lbl_80557B7C;
float *fn_800733DC(int, void *);
float fn_80052B98(void *);
#pragma cplusplus on
extern "C" int fn_802BF290(unsigned count, char *args)
{
    float *v;
    if (count < 3) return 0;
    v = fn_800733DC(12, lbl_80557B74);
    if (v) {
        try { } catch (...) { throw; }
    }
    lbl_80557B7C[14] = v;
    if (lbl_80557B7C[14]) {
        lbl_80557B7C[14][0] = fn_80052B98(args);
        lbl_80557B7C[14][1] = fn_80052B98(args + 8);
        lbl_80557B7C[14][2] = fn_80052B98(args + 16);
    }
    return 1;
}
