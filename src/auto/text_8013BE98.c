// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
int fn_80133804(void *, void *);
float fn_8013375C(void *, void *);
int fn_8013BE98(char *self, int arg, unsigned int count)
{
    int idx;
    float f1, f2;
    int result;
    int *p;
    int local = arg;
    int v;

    if (count != 3)
        return -1;
    idx = fn_80133804(self, &local);
    f1 = fn_8013375C(self, &local);
    f2 = fn_8013375C(self, &local);
    result = 0;
    v = 0;
    if (f1 <= f2) {
        v = 1;
    }
    p = (int *)(*(int *)(self + 8) + idx * 8);
    p[1] = v;
    p[0] = 2;
    return result;
}
