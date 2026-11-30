// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern char lbl_8045C666[];
extern int fn_80052AA4(int);
extern void *fn_8005631C(void *, int);
extern void fn_8014D7A4(void *, int);
extern void OSReport(const char *, ...);
int fn_80052D44(int a, int b)
{
    void *mgr = lbl_80557568;
    int id = fn_80052AA4(b);
    void *p = fn_8005631C(mgr, id);

    if (p == 0) {
        OSReport(lbl_8045C666 + 0xcf);
        return 0;
    }
    fn_8014D7A4(*(void **)((char *)p + 0x10), 1);
    return 1;
}
