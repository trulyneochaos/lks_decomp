// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A6E10(void *, float, float, float);
extern void fn_803A680C(void *, void *, void *);
void fn_801AD48C(char *p)
{
    float one = 1.0f;
    char a[0x30];
    char b[0x30];

    fn_803A6E10(a, 0.5f, 0.5f, 0.0f);
    fn_803A6E10(b, 0.5f, 0.5f, 0.0f);
    fn_803A680C(p + 0x90, p, p + 0x90);
    fn_803A680C(p + 0x90, p + 0x60, p + 0x90);
    fn_803A680C(p + 0x90, a, p + 0x90);
    fn_803A680C(p + 0x90, p + 0x30, p + 0x90);
    fn_803A680C(p + 0x90, b, p + 0x90);
    (void)one;
}
