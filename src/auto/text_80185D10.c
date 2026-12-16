// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8005FE94(int);
extern int fn_80181F9C(char *p, int a);
extern int fn_80184E00(void *p, float f);
extern void fn_80184F88(char *self, float *dst);
extern int fn_80184DCC(char *self);
extern float PSVECSquareDistance(float *a, float *b);
extern void fn_80059BA8(float *dst, const float *a, const float *b);
extern void fn_80072780(float *out, float *in);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_8007235C(float);
extern float fn_800A8D58(float);
extern int fn_8008D508(float *self, char *p, const float *b, float f1, float f2);
extern float lbl_8055B14C;
extern float lbl_8055B150;
extern float lbl_8055B154;
extern float lbl_8055B158;
extern float lbl_8055B120;
extern float lbl_8055B15C;
extern float lbl_8055B160;
extern void *fn_80099334(void);
extern int fn_80184E54(char *self);
short fn_80185D10(int *self, float *p, char *q, int a, char **out)
{
    char *iter;
    char *list[64];
    int n = 0;
    int count;
    int i;
    int j;
    float *f;
    float limit;
    float f1, f2;
    float best;
    char *bestp;
    float v[4];
    float d[4];
    float tmp[4];

    best = -1.0f;
    bestp = 0;
    if (*self == 0)
    {
        iter = (char *)self[1];
        count = 0x100;
    }
    else
    {
        iter = (char *)self[2];
        count = 0x40;
    }
    f = (float *)fn_80099334();
    limit = f[1];
    for (i = 0; i < count; i++, iter += 0x3c)
    {
        if (fn_80181F9C((char *)fn_8005FE94(0) + 0x32030, *(short *)iter) != 0)
        {
            if (fn_80184E00(iter, limit) != 0)
            {
                int ty = *(signed char *)(iter + 0x16);
                if ((ty == 0 && (a & 4) != 0) ||
                    (ty == 1 && (a & 1) != 0) ||
                    (ty == 2 && (a & 8) != 0) ||
                    ty == 2)
                    continue;
                list[n++] = iter;
            }
        }
    }
    for (j = 0; j < n; j++)
    {
        char *e = list[j];
        float dist;
        fn_80184F88(e, v);
        dist = PSVECSquareDistance(v, p);
        if (dist <= 1.5e+38f)
        {
            if (*(unsigned char *)(e + 0x16) == 1 && !(a & 1))
            {
                fn_80184F88(e, d);
                if (fn_80184DCC(e) != 0)
                {
                    fn_80059BA8(tmp, d, v);
                    fn_80072780(tmp, tmp);
                    f2 = Atan2FIdx__Q24nw4r4mathFff(tmp[2], tmp[0]);
                    f1 = fn_8007235C(fn_8007235C(lbl_8055B150 * f2) - *(float *)(q + 4));
                    if (!(fn_800A8D58(lbl_8055B154 * f1) > lbl_8055B158))
                    {
                        bestp = e;
                        best = dist;
                    }
                }
            }
            else
            {
                tmp[0] = lbl_8055B120;
                tmp[1] = *(float *)(e + 0x38);
                tmp[2] = lbl_8055B120;
                if (fn_8008D508(tmp, q, d, lbl_8055B120, lbl_8055B120) != 0)
                {
                    if (fn_8008D508(p, q, tmp, lbl_8055B15C, lbl_8055B160) != 0)
                    {
                        bestp = e;
                        best = dist;
                    }
                }
            }
        }
    }
    if (bestp == 0)
        return -1;
    *out = bestp;
    return *(short *)(bestp + 0x14);
}
#pragma use_lmw_stmw on
