// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800731B4(void *);
extern int fn_80073194(void *);
extern void OSReport(const char *, ...);
extern char lbl_80477B08[];
void fn_80242C20(void *p) {
    int a = fn_800731B4(p);
    int b = fn_80073194(p);
    OSReport(lbl_80477B08 + 0x124, b, a);
}
