// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800D940C(char *p) {
    int *q = *(int **)(p + 0x184);
    if (q != 0 && q[0x80 / 4] == 3) return 1;
    return 0;
}

void fn_800D9434(char *p, char v) { *(char *)(p + 0x209) = v; }
