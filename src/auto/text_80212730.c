// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern char *fn_80165BB0(void *, const char *);
extern char lbl_8055C198[];
extern float lbl_8055C1A4;
void fn_80212730(float *out, char *src)
{
    float zero = lbl_8055C1A4;
    int obj;

    if (*(int *)(src + 4) == 0) {
        out[0] = zero;
        out[1] = zero;
        out[2] = zero;
        return;
    }
    obj = fn_80166CB8(*(void **)(src + 4), 3);
    if (obj == 0) {
        out[0] = zero;
        out[1] = zero;
        out[2] = zero;
        return;
    }
    {
        float *p = (float *)fn_80165BB0((void *)obj, lbl_8055C198);
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
    }
}
extern int fn_80166CB8(void *, int);
extern char *fn_80165BB0(void *, const char *);
extern char *lbl_805560B8;
extern float lbl_8055C1A4;

typedef struct Vec3 { int x, y, z; } Vec3;
