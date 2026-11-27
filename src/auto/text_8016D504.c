// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8004BDB4(char *dst, const char *src);
void fn_8016D504(char* p, const char *src) {
    fn_8004BDB4(p + 0x10, src);
}

int fn_8016D544(int* p) {
    return p[3];
}

int fn_8016D54C(void)
{
    return 0x0;
}

