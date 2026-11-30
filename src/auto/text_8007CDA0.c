// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; int value; } E8007CDA0;

extern int *lbl_805575F4;
extern void fn_8007CABC(int arg);
extern void *memcpy(void *, const void *, unsigned long);
int fn_8007CDA0(int unused, char *p)
{
    int *e = lbl_805575F4;
    e[1] = 2;
    e[0] = 2;
    lbl_805575F4 += 2;
    fn_8007CABC((int)p);
    p += 8;
    fn_8007CABC((int)p);
    memcpy(lbl_805575F4, p + 8, 8);
    lbl_805575F4 += 2;
    return 1;
}
