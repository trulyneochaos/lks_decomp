// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046D53C[];
extern int lbl_80557858;
extern int fn_80230420(void);
extern void fn_801703C8(void* self, int v);
extern void OSReport(const char* fmt, ...);
int fn_80179D2C(void* self, int a)
{
    int n;
    if (a != 1)
        return 0;
    fn_801703C8(self, fn_80230420());
    n = lbl_80557858 + 1;
    lbl_80557858 = n;
    OSReport(lbl_8046D53C + 0xf, n);
    return 1;
}
