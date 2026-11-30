// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80133804(void *, int *);
void *fn_80099334(void);
int fn_80141594(char *p, int a)
{
    float value;
    int local = a;
    int idx;
    float *slot;

    value = *(float *)(*(char **)((char *)fn_80099334() + 4));
    idx = fn_80133804(p, &local);
    slot = (float *)(*(int *)(p + 8) + idx * 8);
    slot[1] = value;
    ((int *)slot)[0] = 3;
    return 0;
}
