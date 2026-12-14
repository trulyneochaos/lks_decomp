// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80133804(char *self, int **p);
extern float fn_8013375C(char *self, int **p);

extern int fn_80133804(char *self, int **p);
extern float fn_8013375C(char *self, int **p);
int fn_8013BE00(char *self, int *p, unsigned int type)
{
    int idx;
    float f1;
    float f2;
    int flag;
    int *entry;

    if (type != 3)
        return -1;
    idx = fn_80133804(self, &p);
    f1 = fn_8013375C(self, &p);
    f2 = fn_8013375C(self, &p);
    if (f1 < f2)
        flag = 1;
    else
        flag = 0;
    entry = (int *)(*(int *)(self + 8) + idx * 8);
    entry[1] = flag;
    entry[0] = 2;
    return 0;
}
