// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80289EFC(void *);
int fn_80081E5C(int *p) {
    if (p[1] == 0) return 0;
    return fn_80289EFC((void *)p[1]) != -1;
}
