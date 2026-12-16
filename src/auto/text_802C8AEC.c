// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_8055DA70;
extern float lbl_8055DA74;
extern float lbl_8055DA84;
extern float lbl_8055DAA8;
extern float lbl_8055DAAC;
extern float lbl_8055DAB0;
extern double lbl_8055DAA0;
extern unsigned int fn_8012EDDC(void);
extern int fn_80158654(void);
extern char *fn_8015DFD0(char *);
extern int fn_80072078(char *);
extern void *fn_802E5B2C(void *, int);
extern int fn_802B67F0(void);
extern void fn_80159A84(int, int, void *, void *, int);
extern int fn_80081F30(void **);
extern void fn_80081F44(void **, int);
extern void fn_80081F90(void **, float);
#pragma use_lmw_stmw on
void fn_802C8AEC(void *self, int a2, int a3, int a4)
{
    int r31;
    char *r30;
    void *r27;
    int r26 = a3;
    int r29 = a4;

    fn_80158654();
    r27 = fn_8015DFD0((char *)self);
    r31 = (int)self + a2 * 0xa4;
    r30 = *(char **)(r31 + 0x8c);
    if (*(unsigned char *)((char *)self + 8) == 0) {
        r26 = 0;
    }
    switch (*(int *)(r31 + 0x88)) {
    case 0:
        break;
    case 1:
        if (r26 != 0) {
            float f31;
            float f30 = lbl_8055DA70;
            unsigned int v = fn_8012EDDC();
            float r = lbl_8055DAA8 * (float)(v % 1000u);
            f31 = r * (*(float *)(r30 + 0x14) - *(float *)(r30 + 0x10)) + *(float *)(r30 + 0x10);
            *(float *)(r31 + 0x120) = f31;
            if (fn_80072078(lbl_804D846C) != 0) {
                f30 = lbl_8055DA74;
                *(float *)(r31 + 0x120) = f30 * f31;
                *(int *)(r31 + 0x88) = 1;
            }
        }
        break;
    case 2:
        if (r26 != 0) {
            float f;
            *(float *)(r31 + 0x120) = *(float *)(r31 + 0x120) - lbl_8055DAAC;
            f = *(float *)(r31 + 0x120);
            if (f <= lbl_8055DA84) {
                *(float *)(r31 + 0x120) = lbl_8055DA84;
                *(int *)(r31 + 0x88) = 2;
            }
        }
        break;
    case 3:
        if (r26 != 0) {
            int i;
            char *p = r30;
            float f30;
            if (*(unsigned char *)(r30 + 0x3f) != 0) {
                int c = 0;
                for (i = 0; i < 8; i++) {
                    void *h = fn_802E5B2C(r27, *(unsigned short *)(p + 0x20));
                    if (h != 0 && *(signed char *)h != 0) c++;
                    p += 2;
                }
                r26 = c;
            } else {
                r26 = 0;
            }
            {
                unsigned int v = fn_8012EDDC();
                unsigned int q = v / (unsigned int)r26;
                unsigned int rr = v - q * r26;
                f30 = (float)(*(unsigned char *)(r30 + 0x42)) / lbl_8055DAB0;
                if (f30 > lbl_8055DA70) f30 = lbl_8055DA70;
                if (f30 < lbl_8055DA84) f30 = lbl_8055DA84;
                *(int *)(r31 + 0x128) = rr;
                if (*(unsigned char *)(r30 + 0x3f) != 0) {
                    void *h = fn_802E5B2C(r27, *(unsigned short *)(r30 + rr * 2 + 0x20));
                    (**(void (**)(void *, void *, float, int))(*(int *)(r31 + 0x90) + 0xc))((char *)r31 + 0x90, h, f30, 1);
                } else {
                    void *h = fn_802E5B2C(r27, *(unsigned short *)(r30 + rr * 2 + 0x20));
                    int k;
                    void *h2;
                    k = (int)h;
                    h2 = (void *)fn_802B67F0();
                    fn_80158654();
                    fn_80159A84(0, (int)h2 & 0xff, (void *)k, (char *)r31 + 0x124, 0);
                    if (fn_80081F30((void **)(r31 + 0x124)) != 0) {
                        fn_80081F90((void **)(r31 + 0x124), f30);
                        *(int *)(r31 + 0x88) = 3;
                        break;
                    }
                }
            }
            (**(void (**)(void *, int))(*(int *)(r31 + 0x90) + 0x18))((char *)r31 + 0x90, r29);
        }
        break;
    case 4:
        if (r26 != 0) {
            if (*(unsigned char *)(r30 + 0x3f) != 0) {
                if (!(*(int *)(r31 + 0x11c) != 0)) {
                    *(int *)(r31 + 0x88) = 0;
                    break;
                }
            } else {
                *(int *)(r31 + 0x88) = 0;
                break;
            }
            (**(void (**)(void *, int))(*(int *)(r31 + 0x90) + 0x18))((char *)r31 + 0x90, r29);
        } else {
            *(int *)(r31 + 0x88) = 0;
        }
        break;
    default:
        if (*(unsigned char *)(r30 + 0x3f) != 0) {
            (**(void (**)(void *, int))(*(int *)(r31 + 0x90) + 0x14))((char *)r31 + 0x90, 5);
        } else {
            if (fn_80081F30((void **)(r31 + 0x124)) != 0) {
                fn_80081F44((void **)(r31 + 0x124), 5);
            }
        }
        *(int *)(r31 + 0x88) = 0;
        break;
    }
}
#pragma use_lmw_stmw reset
