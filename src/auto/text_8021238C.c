// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;

extern float lbl_8055C1A4;
extern char lbl_805560B8[];
extern int fn_80166CB8(void *, int);
extern void *fn_80165BB0(void *);
extern int fn_80164F58(char *, char *, const char *);
void fn_8021238C(char *self)
{
    float v[3];
    float d[3];
    float b[3];

    if (*(int *)(self + 8) != 1) {
        return;
    }
    if (*(void **)(self + 4) == 0) {
        v[0] = lbl_8055C1A4;
        v[1] = lbl_8055C1A4;
        v[2] = lbl_8055C1A4;
    } else if (fn_80166CB8(*(void **)(self + 4), 3) == 0) {
        v[0] = lbl_8055C1A4;
        v[1] = lbl_8055C1A4;
        v[2] = lbl_8055C1A4;
    } else {
        char *p = fn_80165BB0(lbl_805560B8);
        v[0] = *(float *)(p + 0);
        v[1] = *(float *)(p + 4);
        v[2] = *(float *)(p + 8);
    }
    d[0] = *(float *)(self + 0xC) - v[0];
    d[1] = *(float *)(self + 0x10) - v[1];
    d[2] = *(float *)(self + 0x14) - v[2];
    b[0] = d[0] * *(float *)(self + 0x18);
    b[1] = d[1] * *(float *)(self + 0x18);
    b[2] = d[2] * *(float *)(self + 0x18);
    v[0] = v[0] + b[0];
    v[1] = v[1] + b[1];
    v[2] = v[2] + b[2];
    if (*(void **)(self + 4) == 0) {
        return;
    }
    if (fn_80166CB8(*(void **)(self + 4), 3) == 0) {
        return;
    }
    fn_80164F58(*(char **)(self + 4), (char *)v, lbl_805560B8);
}
