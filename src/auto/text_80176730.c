// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801813B0(void *, void *);
void fn_8016F998(void *);
void fn_80072554(void *, void *);
void fn_80181410(void *, void *);
int fn_80176730(void *p, int mode) {
    char b[12];
    char a[12];
    if (mode < 6) {
        return 0;
    }
    fn_801813B0((char *)p + 0x18, a);
    fn_8016F998((char *)p + 0x30);
    fn_80072554(b, a);
    fn_80181410(p, b);
    return 1;
}
