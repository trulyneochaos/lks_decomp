// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void PSMTXMultVec(const float a[3][4], const float b[3][4], float out[3][4]);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_801B9264(const float transform[3][4], float matrices[2][3]) {
    PSMTXMultVec(transform, (const float (*)[4])matrices[0], (float (*)[4])matrices[0]);
    PSMTXMultVec(transform, (const float (*)[4])matrices[1], (float (*)[4])matrices[1]);
}
