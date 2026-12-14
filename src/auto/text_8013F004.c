// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80133804(void *self, int *arg);
float fn_8013375C(void *self, int *arg);
void *fn_80099334(void);
int fn_801532AC(float a, float b, float c);
int fn_8013F004(void *self, int arg)
{
    float f1, f2;
    int idx;
    int local = arg;
    int *p;
    int r = 0;

    idx = fn_80133804(self, &local);
    f1 = fn_8013375C(self, &local);
    f2 = fn_8013375C(self, &local);
    if (fn_801532AC(*(float *)(*(int *)((char *)fn_80099334() + 4)), f1, f2) != 0) {
        r = 1;
        p = (int *)(*(int *)((char *)self + 8) + idx * 8);
        p[1] = r;
        p[0] = 2;
    }
    return r;
}
