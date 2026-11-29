// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049716D[];
extern char lbl_80497146[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
void *fn_803307A4(void *a, unsigned int b)
{
    *(unsigned int *)a = b;
    if (b & 0x1f) {
        fn_8045BE3C(lbl_8049716D, 0x72, lbl_80497146);
    }
    return a;
}
