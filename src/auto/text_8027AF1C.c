// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027AF1C(void *p, int v)
{
    if (v == 0)
        fn_8045BE3C(lbl_80479FC0, 0x261, lbl_80479FC0 + 0xe8);
    if (*(int *)((char *)p + 0x10) != 0)
        fn_8045BE3C(lbl_80479FC0, 0x262, lbl_80479FC0 + 0x10f);
    *(int *)((char *)p + 0x10) = v;
}
