// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8007231C(void);
int fn_80133804(void *, void *);
float fn_8013375C(void *, void *);
int fn_8013C91C(void *self, int arg, unsigned int type)
{
    int idx;
    float f1, f2;
    int *p;
    int local = arg;
    float r, d;

    if (type != 3)
        return -1;
    idx = fn_80133804(self, &local);
    f1 = fn_8013375C(self, &local);
    f2 = fn_8013375C(self, &local);
    r = fn_8007231C();
    d = f2 - f1;
    p = (int *)(*(int *)((char *)self + 8) + idx * 8);
    *(float *)&p[1] = d * r + f1;
    p[0] = 3;
    return 0;
}
