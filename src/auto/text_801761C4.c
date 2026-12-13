// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801813B0(void *, void *);
void PSVECSquareDistance(void *, void *);
void fn_8008DF50(void);
void fn_8016FB88(void *);
int fn_801761C4(void *p, int mode) {
    char b[12];
    char a[12];
    if (mode != 7) {
        return 0;
    }
    fn_801813B0((char *)p + 0x8, a);
    fn_801813B0((char *)p + 0x20, b);
    PSVECSquareDistance(a, b);
    fn_8008DF50();
    fn_8016FB88(p);
    return 1;
}
