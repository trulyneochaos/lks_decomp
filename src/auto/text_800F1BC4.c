// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559FB4;
extern float lbl_80559FB8;
extern float lbl_80559FC4;
extern float lbl_80559FF0;
extern void *fn_80099334(void);
extern int fn_800994B4(void);
int fn_800F1BC4(char *self)
{
    int r30;
    int r27;
    float f;
    int r26;
    int r29;
    int r25;
    int r24;
    int r23;
    int r22;
    int r21;
    int r20;

    fn_80099334();
    r30 = fn_800994B4();
    r27 = (int)fn_80099334();
    f = *(float *)(*(char **)(r27 + 4));
    r26 = 0;
    if (f > lbl_80559FB4 && lbl_80559FB8 > f) {
        r26 = 1;
    }
    r29 = r26;
    r25 = 1;
    r24 = 0;
    if (*(unsigned int *)self != r30) {
        r23 = 0;
        r22 = 0;
        r21 = 0;
        if (*(float *)(self + 8) <= lbl_80559FB8 && *(float *)(self + 8) < lbl_80559FF0) {
            r21 = 1;
        }
        if (r21) {
            r20 = 0;
            if (*(float *)(self + 8) > lbl_80559FC4 && f > lbl_80559FB4) {
                r20 = 1;
            }
            if (r20) {
                r22 = 1;
            }
        }
        if (r22) {
            if (*(unsigned int *)self + 1 == r30) {
                r23 = 1;
            }
        }
        if (!r23) {
            r24 = 1;
        }
    }
    if (!r24 && r29 != *(unsigned char *)(self + 4)) {
        r25 = 0;
    }
    *(unsigned int *)self = r30;
    *(unsigned char *)(self + 4) = r29;
    *(float *)(self + 8) = f;
    return r25;
}
