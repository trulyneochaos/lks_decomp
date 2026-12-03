// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80481728[];
extern void fn_8045BE3C(char* r3, int line, char* msg);
extern int fn_8027B210(char* self);
extern int fn_8029DB98(char* self, int a, int b, int c, int d, int e, int f, int g);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8045BE3C(char* file, int line, char* msg);
int fn_8029D048(char* self, int a, int b, int c, int d, int e, int f, int g)
{
    int r;
    void (*fp)(char*);
    if (a == 0) {
        fn_8045BE3C(lbl_80481728, 0x4a, lbl_80481728 + 0x12);
    }
    if (f == 0) {
        fn_8045BE3C(lbl_80481728, 0x4b, lbl_80481728 + 0x40);
    }
    fp = *(void (**)(char*))(*(int*)self + 0x20);
    fp(self);
    r = fn_8029DB98(self + 0x100, a, b, c, d, fn_8027B210(self), f, g);
    if (r == 0) {
        return 0;
    }
    self[0x23c] = 1;
    return 1;
}
extern void fn_8045BE3C(char* file, int line, char* msg);
