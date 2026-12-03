// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801CC228(char *self, int lo, int hi)
{
    char *p = self + 0x10;
    int i = 0;
    do {
        if (*(unsigned char *)(p + 0x179) != 0) {
            if (lo <= *(short *)(p + 0x18c) && *(short *)(p + 0x18c) <= hi) {
                if (fn_80084044(p + 0x15c) != 0) {
                    fn_800840C8(p + 0x15c);
                    fn_8008404C(p + 0x15c);
                    fn_80084128(p + 0x15c);
                }
                if (fn_80247AA0(p + 0x168) != 0) {
                    fn_80247AD8(p + 0x168);
                }
                fn_801CBA98(p);
            }
        }
        i++;
        p += 0x1e4;
    } while (i < 0x48);
    return 1;
}
