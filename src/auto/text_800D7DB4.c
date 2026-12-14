// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559BC0;
extern char lbl_8049B684[];
extern void fn_80090740(void *);
extern void fn_80066E50(void *, int, void *);
void *fn_800D7DB4(void *self)
{
    char *base = lbl_8049B684;

    fn_80090740(self);
    *(void **)self = base;
    fn_80066E50((char *)self + 0x2c, 0, base);
    *(int *)((char *)self + 0x3c) = -1;
    *(int *)((char *)self + 0x68) = -1;
    *(int *)((char *)self + 0x20) = 0x2c3;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x64) = -1;
    *((unsigned char *)self + 0x28) = 1;
    *(float *)((char *)self + 0x58) = lbl_80559BC0;
    return self;
}
