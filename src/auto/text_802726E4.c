// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479A20[];
extern unsigned char *lbl_80557A98;
extern int lbl_80557A9C;
void fn_8045BE3C(const char *file, int line, const char *msg);
int fn_803DEDB8(void *handle, int size, int align);
int fn_802726E4(int size)
{
    int handle;

    if (lbl_80557A98 == 0) {
        fn_8045BE3C(lbl_80479A20, 0x88, lbl_80479A20 + 0x11);
    }
    if (*(int *)lbl_80557A98 == 0) {
        fn_8045BE3C(lbl_80479A20, 0x89, lbl_80479A20 + 0x3c);
    }
    handle = fn_803DEDB8(*(void **)lbl_80557A98, size, 4);
    if (handle == 0) {
        fn_8045BE3C(lbl_80479A20, 0x8b, lbl_80479A20 + 0x81);
    }
    ++*(int *)(lbl_80557A98 + 4);
    lbl_80557A9C += (size + 3) & ~3;
    return handle;
}
// void fn_8045BE3C(...) causes an extra crclr instruction (see TRK usr_put.c).
extern void fn_8045BE3C(const char *file, int line, const char *msg);
