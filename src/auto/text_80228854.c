// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802B9BF0(void *object);
extern void fn_802B9E68(void *object);
extern void fn_802B9F28(void *object);
extern void fn_802B9FE4(void *object);
extern void fn_802BA27C(void *object);
extern void fn_802BA344(void *object);
extern void fn_802BA408(void *object);
extern char *fn_80059AB4(void);
extern void fn_802C94A4(void *, float);
extern unsigned int fn_8012EDDC(void);
extern unsigned long __cvt_fp2unsigned(double);
extern const float lbl_8055C700;
extern const float lbl_8055C704;
extern const float lbl_8055C704;
extern const float lbl_8055C720;
extern const float lbl_8055C804;
typedef struct TargetObj {
    char unk0[4];
    int unk4;
    int unk8;
    int unkC;
    float unk10;
    float unk14;
    float unk18;
    int unk1C;
} TargetObj;

void fn_80228854(TargetObj *self, char *owner)
{
    if (*(int *)(self + 4) == 0 && *(int *)(self + 0xc) != 0) {
        *(int *)(self + 4) = 1;
    }
    if (*(int *)(self + 4) == 1) {
        float t = *(float *)(self + 0x10);
        if (lbl_8055C700 >= t) {
            *(float *)(self + 0x10) = lbl_8055C700;
            *(int *)(self + 4) = 2;
            *(int *)(self + 8) = 0;
        } else {
            *(float *)(self + 0x10) = t - lbl_8055C804;
        }
    }
    if (*(int *)(self + 4) == 2) {
        float t = *(float *)(self + 0x14);
        if (t > lbl_8055C700) {
            t = t - lbl_8055C804;
            *(float *)(self + 0x14) = t;
            if (lbl_8055C700 == t) {
                *(int *)(self + 0xc) = 0;
            }
        }
        if (*(int *)(self + 0xc) == 0) {
            fn_802B9BF0(owner + 0x154);
            fn_802B9BF0(owner + 0x278);
            fn_802C94A4(fn_80059AB4() + 0x28f8, lbl_8055C720);
        } else {
            unsigned int r = fn_8012EDDC() % 100;
            float f = 1.0f - *(float *)(self + 0x18) * *(float *)(self + 0x18);
            unsigned int v = __cvt_fp2unsigned(lbl_8055C704 * f);
            int m = 1;
            if (!(r < v))
                m = 2;
            if (*(int *)(self + 8) != m) {
                int old = *(int *)(self + 0xc);
                *(int *)(self + 8) = m;
                switch (old) {
                case 1:
                case 2:
                    if (m == 1)
                        fn_802B9E68(owner + 0x154);
                    else
                        fn_802BA27C(owner + 0x154);
                    break;
                case 3:
                case 4:
                    if (m == 1)
                        fn_802B9F28(owner + 0x154);
                    else
                        fn_802BA344(owner + 0x154);
                    break;
                case 5:
                case 6:
                    if (m == 1)
                        fn_802B9FE4(owner + 0x154);
                    else
                        fn_802BA408(owner + 0x154);
                    break;
                }
                if (*(int *)(self + 8) != 1) {
                    *(int *)(self + 0x1c) = 5;
                }
            }
            {
                char *p = fn_80059AB4() + 0x28f8;
                if (*(int *)(self + 0x1c)) {
                    if (*(int *)(self + 0x1c) > 0) {
                        *(int *)(self + 0x1c) -= 1;
                        if (*(int *)(self + 0x1c) == 0) {
                            fn_802C94A4(p, lbl_8055C720);
                        }
                    }
                } else {
                    fn_802C94A4(p, lbl_8055C700);
                }
            }
        }
    }
}
