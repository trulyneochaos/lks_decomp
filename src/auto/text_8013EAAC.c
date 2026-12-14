// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern short lbl_8055AA38;
int fn_801336B4(char *self, int **cursor);
int fn_80133804(char *self, int **p);
int fn_80139F24(void *self, short id);
int fn_8014D1B0(char *a);
int fn_800651A8(void);
int fn_80067F60(void *owner, int a, int id, float *c, int b, int d);
void fn_8013C20C(char *a, float f);

int fn_8013EAAC(char *self, int arg, unsigned int cmd)
{
    int *p;
    int a, b, c, d, e, f, g;
    float v[4];

    arg = cmd;
    p = &arg;
    if (cmd != 6)
        return -1;
    a = fn_801336B4(self, &p);
    b = fn_801336B4(self, &p);
    c = fn_80133804(self, &p);
    d = fn_80133804(self, &p);
    e = fn_80133804(self, &p);
    f = fn_80133804(self, &p);
    g = fn_80139F24(self, lbl_8055AA38);
    fn_80067F60(self, fn_800651A8(), (short)fn_8014D1B0(self), v, a, b);
    fn_8013C20C(*(char **)(self + 8) + c * 8, v[0]);
    fn_8013C20C(*(char **)(self + 8) + d * 8, v[1]);
    fn_8013C20C(*(char **)(self + 8) + e * 8, v[2]);
    fn_8013C20C(*(char **)(self + 8) + f * 8, v[3]);
    return 0;
}
