// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_802BEA88(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
extern int fn_80084044(void *);
extern void fn_800840C8(void *);
extern void fn_80099C38(void *, float *);
extern void fn_80099CE4(void *, void *);
extern void *fn_801571A4(void);
extern void fn_80157ADC(void *, void *, void *, const void *, void *);
extern void fn_80099BD8(void *, void *);
extern void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, const void *);
extern int fn_8009A018(void *, unsigned int);
extern void fn_80084660(void *, float *);
extern char lbl_804985F4[];
extern float lbl_80559130;
void fn_80099E60(char *self, char *arg)
{
    float pos[3];
    int tmp[3];
    int v2[3];
    char source[0x30];
    void *p;
    void *q;
    void *r;

    if (fn_802BEA88(*(void **)(self + 0x58)) == 0) {
        return;
    }
    if ((signed char)self[0x5c] == 0) {
        p = fn_802BEA88(*(void **)(self + 0x58));
        if ((signed char)*(char *)p == 1 || (signed char)*(char *)p == 3) {
            self[0x5c] = 1;
            fn_8008404C(self + 0x10);
            fn_80084128(self + 0x10);
            if (fn_80084044(self + 0x10) == 0) {
                fn_80099C38(self, pos);
                tmp[0] = ((int *)pos)[0];
                tmp[1] = ((int *)pos)[1];
                tmp[2] = ((int *)pos)[2];
                fn_80157ADC(source, fn_801571A4(), self + 0x1c, tmp, source + 0x3c);
                fn_80099CE4(self, source + 0x3c);
                *(void **)(source + 0x1c) = lbl_804985F4;
                __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(source + 0x18, source + 0x40);
                fn_80099BD8(self, source + 0x18);
            }
        }
    } else if ((signed char)self[0x5c] == 2) {
        self[0x5c] = 0;
        if (fn_80084044(self + 0x10) != 0) {
            fn_800840C8(self + 0x10);
            if (fn_80084044(self + 0x10) != 0) {
                v2[0] = ((int *)arg)[0];
                v2[1] = ((int *)arg)[1];
                v2[2] = ((int *)arg)[2];
                if (fn_8009A018(self + 0x38, 1) != 0) {
                    *(float *)((char *)v2 + 4) = lbl_80559130;
                    fn_80084660(self + 0x10, (float *)v2);
                }
            }
        }
    }
}
