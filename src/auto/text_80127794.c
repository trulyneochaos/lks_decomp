// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern int fn_801263E0(int, int);
extern int fn_80127288(int);
void fn_80127794(int *self, int a, int b)
{
    char *base;
    float *p;
    self[4] = a;
    if (a != 0) {
        base = (char *)fn_801263E0(a, 0);
        p = (float *)(base + fn_80127288(b) * 0x30);
        self[9] = (int)p;
        if (p != 0) {
            ((float *)self)[5] = p[0];
            ((float *)self)[6] = p[5];
            ((float *)self)[7] = p[10];
        }
    }
}
