// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049F5C0[];
void fn_80144254(char *p, int a, int b, int c) {
    *(char **)(p + 0) = lbl_8049F5C0;
    *(int *)(p + 4) = a;
    *(int *)(p + 8) = b;
    *(char *)(p + 0xc) = 1;
    *(int *)(p + 0x10) = c;
    *(int *)(p + 0x14) = 0;
}
