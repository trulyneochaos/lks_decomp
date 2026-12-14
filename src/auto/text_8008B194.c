// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
extern char lbl_804D6FBC[];
extern char lbl_80460EC7[];
extern u32 fn_8006EFB4(void *, int, int);
extern int fn_8008B560(int, int, int);
extern int OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8008B194(int a, int b, int *out, int *p4, void *obj)
{
    u32 h;
    int r;

    h = fn_8006EFB4(lbl_804D6FBC, b, 1);
    if (p4 != 0) {
        *p4 = h;
    }
    r = (*(int (**)(void *, u32, int))(*(int *)((char *)obj + 0x20) + 0x10))(obj, h, 0);
    if (r == 0) {
        OSReport(lbl_80460EC7 + 0x2f, b, h);
        return 0;
    }
    *out = r;
    return fn_8008B560(b, r, 0);
}
