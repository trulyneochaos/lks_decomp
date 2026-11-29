// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557670;
unsigned long fn_80097A64(void)
{
    return lbl_80557670;
}

void fn_80097A6C(void) {
}

void fn_80097A70(unsigned char *p, int v) {
    *(int *)(p + 0x1b8) = v;
    *(int *)(p + 0x184) = v;
}

