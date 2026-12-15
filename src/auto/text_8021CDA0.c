// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3
{
    float x;
    float y;
    float z;
} Vec3;

extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern void fn_8004AF20(Vec3 *v);
extern void fn_802124EC(void *self, int a);
extern int fn_80191284(void *p);
extern int fn_80190C30(int *p);
extern int sprintf(char *s, const char *fmt, ...);
extern void fn_80165BF0(float *out, void *self, char *arg);
extern void fn_8004BDB4(float *dst, const float *src);
extern void fn_80212614(void *self, float *v, float f);
extern const char lbl_80475950[];
extern const float lbl_8055C42C;
extern const float lbl_8055C430;
extern const float lbl_8055C3F4;
extern const float lbl_8055C404;
extern const double lbl_8055C418;

int fn_8021CDA0(char *self, void *arg)
{
    Vec3 pos;
    Vec3 out;
    char buf[0x18];
    void *unk;

    fn_80169180();
    unk = fn_80190C38();
    fn_8004AF20(&pos);
    fn_802124EC(unk, 1);
    if (fn_80191284(self + 0x18) == 0)
    {
        if (fn_80190C30((int *)(self + 0x18)) == 0)
            sprintf(buf, lbl_80475950 + 0x5b, (int)fn_80190C30((int *)(self + 0x18)) + 1);
        else
            sprintf(buf, lbl_80475950 + 0x5b, (int)fn_80190C30((int *)(self + 0x18)));
        fn_80165BF0(&out.x, arg, buf);
        fn_8004BDB4(&pos.x, &out.x);
        pos.x = pos.x - lbl_8055C42C;
        pos.y = pos.y - lbl_8055C430;
        fn_80212614(unk, &pos.x, lbl_8055C3F4);
    }
    else
    {
        int n = fn_80191284(self + 0x18) - 1 - *(int *)(self + 0x127c);

        if (n > 6)
            n = 6;
        fn_80165BF0(&out.x, arg, (char *)(lbl_80475950 + 0x70));
        fn_8004BDB4(&pos.x, &out.x);
        pos.y = pos.y - (float)n * lbl_8055C404 + lbl_8055C430 - lbl_8055C430;
        fn_80212614(unk, &pos.x, lbl_8055C3F4);
    }
    return 1;
}
