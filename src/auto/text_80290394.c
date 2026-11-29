// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80290394(int *p)
{
    int o = *p;
    if (o != 0) {
        if (*(int **)(o + 8) == p) {
            *(int *)(o + 8) = 0;
        }
        o = *p;
        if (*(int **)(o + 0xc) == p) {
            *(int *)(o + 0xc) = 0;
        }
    }
    if (*p != 0) {
        *p = 0;
    }
}
