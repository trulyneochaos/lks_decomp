// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static int check_sel(unsigned short sel)
{
    switch (sel) {
    case 0xf:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x23ad:
        return 1;
    }
    return 0;
}

extern float lbl_8055AB14;
extern float lbl_8055AB24;
extern float lbl_8055AB28;
extern float lbl_8055AB40;
extern float lbl_8055AB18;
extern unsigned short fn_80230F94(void *);
extern float fn_80264E24(void *);
extern void fn_80059BA8(float *, const float *, const float *);
extern void PSVECNormalize(float *, float *);
extern void fn_8004BFD8(float *, float *, float);
extern void fn_8004BFF4(float *, float *, float *);
extern void fn_8007E818(void *, void *);
extern void fn_8007EA00(void *, void *);
extern void fn_80166698(void);
extern int fn_80166BC4(void);
extern void *fn_8007E62C(void *);
extern void fn_8031E4E8(void);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
int fn_80161388(char *self, char *arg, float arg2)
{
    unsigned short sel;
    struct {
        unsigned short a;
        unsigned short pad;
        int b;
    } st;
    float f31;
    float f30;
    float v1[3];
    float v2[3];
    float q[3];
    float b[3];
    float a[3];
    int flag;

    if (*(unsigned char *)(self + 0x4590) != 0) {
        return 0;
    }
    if (arg == 0) {
        return 0;
    }
    st.a = *(unsigned short *)(arg + 0x360);
    st.b = *(int *)(arg + 0x364);
    sel = fn_80230F94(&st);
    *(unsigned short *)(self + 0x4592) = sel;
    switch (sel) {
    case 0xf:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x23ad:
        flag = 1;
        break;
    default:
        flag = 0;
        break;
    }
    sel = sel & 0xffff;
    if (flag == 0) {
        return 0;
    }
    f31 = ((float (*)(void *))(*(void ***)arg)[0x228 / 4])(arg);
    f30 = lbl_8055AB14;
    if ((signed char)fn_80264E24(arg) == 4) {
        f31 = f31 * lbl_8055AB24;
        f30 = lbl_8055AB28;
    }
    v1[0] = f31;
    v1[1] = f31;
    v1[2] = f31;
    ((void (*)(void *, float *))(*(void ***)arg)[0x18 / 4])(arg, v1);
    v1[1] = v1[1] + (lbl_8055AB24 + f30 + *(float *)(arg + 0x72c));
    fn_80059BA8(v2, q, b);
    PSVECNormalize(v2, v2);
    fn_8004BFD8(q, v2, lbl_8055AB40);
    fn_8004BFF4(v1, v1, q);
    *(int *)&a[0] = *(int *)&v1[0];
    *(int *)&a[1] = *(int *)&v1[1];
    *(int *)&a[2] = *(int *)&v1[2];
    fn_8007E818(self + 0x4458, a);
    *(int *)&a[0] = *(int *)&b[0];
    *(int *)&a[1] = *(int *)&b[1];
    *(int *)&a[2] = *(int *)&b[2];
    fn_8007EA00(self + 0x4458, a);
    fn_80166698();
    if (fn_80166BC4() != 0) {
        fn_8007E62C(self + 0x4458);
        fn_8031E4E8();
        fn_8007EFE8(self + 0x4458);
        fn_8007F12C(self + 0x4458);
        if (*(unsigned char *)self == 0 && *(unsigned char *)(self + 0x5380) != 0) {
            ((void (*)(void *, float))(*(void ***)(self + 0x4458))[0x58 / 4])(self + 0x4458, *(float *)(arg + 0x704));
        } else {
            ((void (*)(void *, float))(*(void ***)(self + 0x4458))[0x58 / 4])(self + 0x4458, lbl_8055AB18);
        }
    }
    *(unsigned char *)(self + 0x4590) = 1;
    return 1;
}
