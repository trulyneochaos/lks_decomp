// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *, int *);
extern int fn_80133804(void *, int *);
extern void fn_8013C20C(void *, float);
extern int fn_80067F0C(void *, float *, int, int);
extern void *fn_800651A8(void);
int fn_8013EEEC(char *self, int arg, unsigned int mode)
{
    struct {
        int arg;
        float v[4];
    } s;
    int a, b, c, d, e, f;
    int dummy;

    s.arg = arg;
    if (mode != 6) {
        return -1;
    }
    a = fn_801336B4(self, &s.arg);
    b = fn_801336B4(self, &s.arg);
    c = fn_80133804(self, &s.arg);
    d = fn_80133804(self, &s.arg);
    e = fn_80133804(self, &s.arg);
    f = fn_80133804(self, &s.arg);
    if (!fn_80067F0C(fn_800651A8(), s.v, a, b)) {
        return -1;
    }
    fn_8013C20C(*(char **)(self + 8) + c * 8, s.v[0]);
    fn_8013C20C(*(char **)(self + 8) + d * 8, s.v[1]);
    fn_8013C20C(*(char **)(self + 8) + e * 8, s.v[2]);
    fn_8013C20C(*(char **)(self + 8) + f * 8, s.v[3]);
    return 0;
}
