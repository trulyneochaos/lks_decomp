// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557778;
extern void fn_80074104(void *, int);
extern int fn_800742DC(void *);
int fn_8012280C(int *self, int v)
{
    if (*(unsigned char *)((char *)self + 0x160) == 0) {
        return -1;
    }
    if (v == 0) {
        return -1;
    }
    lbl_80557778 = v;
    *(int **)(v + 4) = self;
    if (*(unsigned char *)((char *)self + 0x161) != 0) {
        int h = *(volatile int *)self;

        *(unsigned char *)((char *)self + 0x161) = 0;
        fn_80074104(self + 2, h);
    }
    return fn_800742DC(self + 2);
}
