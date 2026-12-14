// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;

extern float lbl_8055C1A4;
extern char lbl_805560B8[];
extern int fn_80166CB8(void *, int);
extern int fn_80164F58(char *, char *, const char *);
extern void *fn_80165BB0();
void fn_8021238C(char *self)
{
    V3 v;
    V3 d;
    V3 b;

    if (*(int *)(self + 8) != 1) {
        return;
    }
    if (*(int *)(self + 4) == 0) {
        v.x = lbl_8055C1A4;
        v.y = lbl_8055C1A4;
        v.z = lbl_8055C1A4;
    } else if (fn_80166CB8(*(void **)(self + 4), 3) == 0) {
        v.x = lbl_8055C1A4;
        v.y = lbl_8055C1A4;
        v.z = lbl_8055C1A4;
    } else {
        v = *(V3 *)fn_80165BB0(lbl_805560B8);
    }
    d.x = *(float *)(self + 0xC) - v.x;
    d.y = *(float *)(self + 0x10) - v.y;
    d.z = *(float *)(self + 0x14) - v.z;
    b.x = d.x * *(float *)(self + 0x18);
    b.y = d.y * *(float *)(self + 0x18);
    b.z = d.z * *(float *)(self + 0x18);
    v.x = v.x + b.x;
    v.y = v.y + b.y;
    v.z = v.z + b.z;
    if (*(int *)(self + 4) == 0) {
        return;
    }
    if (fn_80166CB8(*(void **)(self + 4), 3) == 0) {
        return;
    }
    fn_80164F58(*(char **)(self + 4), (char *)&v, lbl_805560B8);
}
