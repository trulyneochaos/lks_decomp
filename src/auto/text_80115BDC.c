// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007A5D0(int, int);
void fn_80115BDC(int p, int i, int a) {
    int r = fn_8007A5D0(*(int*)(p + 0x540), a);
    char* q = (char*)p + i * 0x44;
    *(int*)(q + 0x8b8) = r;
    if (r != 0) *(char*)(q + 0x8be) = 1;
    else *(char*)(q + 0x8be) = 0;
}
