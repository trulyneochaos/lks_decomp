// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct V3 { int x, y, z; } V3;
extern char lbl_80493E43[];
extern int fn_80166CB8(int, int);
extern void fn_80164874(int, int);
extern void fn_80164810(int, int);
extern void fn_80164F58(int, int*, char*);
void fn_80394BF8(char *self)
{
    int v[3];
    int h = fn_80166CB8(*(int*)(self + 4), 0x81);
    *(int*)(self + 8) = h;
    if (h != 0) {
        fn_80164874(h, 0);
        fn_80164810(*(int*)(self + 8), 0);
        v[0] = *(int*)(self + 0xc);
        v[1] = *(int*)(self + 0x10);
        v[2] = *(int*)(self + 0x14);
        fn_80164F58(*(int*)(self + 8), v, lbl_80493E43);
    }
}
