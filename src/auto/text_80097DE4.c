// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_8004BDB4(float *dst, float *src);
extern unsigned int fn_8012EDDC(void);
extern const float lbl_80559000;
extern const float lbl_8055901C;
extern const float lbl_80559020;
extern const float lbl_80559024;
extern const float lbl_80559028;
extern const float lbl_8055902C;
extern const float lbl_80559030;
extern const float lbl_80559034;
extern const float lbl_80559038;
extern const float lbl_8055903C;
extern const float lbl_80559040;
extern const float lbl_80559044;
extern const float lbl_80559048;
extern const float lbl_8055904C;
extern const float lbl_80559050;
extern const float lbl_80559054;
extern float cos(float);
extern float sin(float);
void fn_80097DE4(char *self, int unused, char *out)
{
    char buf[0x80];
    float a[8];
    float b[3];
    float c[3];
    float d[3];
    unsigned int r;
    float f1, f2, f3, state;

    switch (*(unsigned char *)(self + 4)) {
    case 0:
        fn_8004BDB4(b, fn_8004CCE0((float *)buf, lbl_8055901C, lbl_8055901C, lbl_80559000));
        fn_8004BDB4(c, fn_8004CCE0((float *)buf, lbl_80559020, lbl_80559020, lbl_80559000));
        fn_8004BDB4(d, fn_8004CCE0((float *)buf, lbl_80559000, lbl_80559000, lbl_80559000));
        a[0] = lbl_80559024;
        a[1] = lbl_80559028;
        a[2] = lbl_8055902C;
        a[3] = lbl_8055902C;
        a[4] = lbl_80559024;
        a[5] = lbl_80559030;
        a[6] = lbl_80559034;
        a[7] = lbl_80559034;
        break;
    case 1:
        fn_8004BDB4(b, fn_8004CCE0((float *)buf, lbl_8055901C, lbl_8055901C, lbl_80559000));
        fn_8004BDB4(c, fn_8004CCE0((float *)buf, lbl_80559020, lbl_80559020, lbl_80559000));
        fn_8004BDB4(d, fn_8004CCE0((float *)buf, lbl_80559000, lbl_80559000, lbl_80559000));
        a[0] = lbl_80559024;
        a[1] = lbl_80559028;
        a[2] = lbl_80559034;
        a[3] = lbl_8055902C;
        a[4] = lbl_80559024;
        a[5] = lbl_80559030;
        a[6] = lbl_8055902C;
        a[7] = lbl_80559034;
        break;
    case 2:
    case 3:
        fn_8004BDB4(b, fn_8004CCE0((float *)buf, lbl_80559038, lbl_8055901C, lbl_80559000));
        fn_8004BDB4(c, fn_8004CCE0((float *)buf, lbl_80559020, lbl_80559020, lbl_80559000));
        fn_8004BDB4(d, fn_8004CCE0((float *)buf, lbl_8055903C, lbl_80559000, lbl_80559000));
        a[0] = lbl_80559040;
        a[1] = lbl_80559028;
        a[2] = lbl_8055902C;
        a[3] = lbl_8055902C;
        a[4] = lbl_80559044;
        a[5] = lbl_80559028;
        a[6] = lbl_8055902C;
        a[7] = lbl_8055902C;
        break;
    case 4:
        fn_8004BDB4(b, fn_8004CCE0((float *)buf, lbl_80559038, lbl_8055901C, lbl_80559000));
        fn_8004BDB4(c, fn_8004CCE0((float *)buf, lbl_80559020, lbl_80559020, lbl_80559000));
        fn_8004BDB4(d, fn_8004CCE0((float *)buf, lbl_8055903C, lbl_80559000, lbl_80559000));
        a[0] = lbl_80559040;
        a[1] = lbl_80559028;
        a[2] = lbl_80559034;
        a[3] = lbl_8055902C;
        a[4] = lbl_80559044;
        a[5] = lbl_80559028;
        a[6] = lbl_80559034;
        a[7] = lbl_8055902C;
        break;
    }
    r = fn_8012EDDC();
    f1 = lbl_80559048 * (float)(r % 1000);
    r = fn_8012EDDC();
    *(float *)(out + 0xc) = b[0] + (d[0] + f1 * c[0]);
    *(float *)(out + 0x14) = lbl_80559000;
    *(float *)(out + 0x10) = b[1] + (d[1] + lbl_80559048 * (float)(r % 1000) * c[1]);
    r = fn_8012EDDC();
    f1 = lbl_8055904C * (float)(r % 100);
    r = fn_8012EDDC();
    state = lbl_80559050 * (a[1] / lbl_80559054);
    f2 = f1 * (a[0] / lbl_80559054);
    f3 = lbl_8055904C * (float)(r % 100);
    f2 = lbl_80559050 * state + lbl_80559050 * f2;
    if (*(unsigned int *)(self + 0x44) == 5) {
        *(float *)out = *(float *)(out + 0xc) + (a[2] + f3) * (float)cos(f2);
        *(float *)(out + 0x10) = *(float *)(out + 0x10) - (a[3] + f3) * (float)sin(f2);
    } else {
        *(float *)out = *(float *)(out + 0xc) + a[2] * (float)cos(f2);
        *(float *)(out + 0x10) = *(float *)(out + 0x10) - a[3] * (float)sin(f2);
    }
    *(float *)(out + 8) = lbl_80559000;
    r = fn_8012EDDC();
    state = lbl_80559050 * (a[6] / lbl_80559054);
    f2 = (lbl_8055904C * (float)(r % 100)) * (a[5] / lbl_80559054);
    f3 = lbl_80559050 * state + lbl_80559050 * f2;
    *(float *)(out + 0x18) = *(float *)(out + 0xc) + a[7] * (float)cos(f3);
    *(float *)(out + 0x20) = lbl_80559000;
    *(float *)(out + 0x1c) = *(float *)(out + 0x10) - a[4] * (float)sin(f3);
}
#pragma optimize_for_size on
