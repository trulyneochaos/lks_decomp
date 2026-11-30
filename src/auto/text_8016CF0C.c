// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8016C2D4(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8016CF0C(char *base) {
    int offset;
    int count = 0;
    unsigned int i = 0;
    offset = 0;
    do {
        if (fn_8016C2D4(base + offset + 8) != 0) {
            count++;
        }
        i++;
        offset += 2;
    } while (i < 0x200);
    return count;
}
