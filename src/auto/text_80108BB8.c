// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

extern int fn_80109510(void *p);
extern int fn_80109528(void *p);
extern void *fn_800F725C(char *self, char *param_2, float f1);
extern float lbl_8055A214;
void *fn_80108BB8(char *arg, float *param_2, float f1)
{
    char *p = *(char **)arg;
    char *best = 0;
    float bestd = lbl_8055A214;
    int i;

    for (i = 0; i < 9; i++, p += 0x320) {
        void *obj;
        float a[4];
        float dx, dy, d;

        if (fn_80109510(p) == 0)
            continue;
        if (fn_80109528(p) == 0)
            continue;
        obj = fn_800F725C(p + 0x100, (char *)param_2, f1);
        if (obj == 0)
            continue;
        (*(void (**)(void *, float *))(*(char **)obj + 0x18))(obj, a);
        dx = param_2[0] - a[0];
        dy = param_2[2] - a[1];
        d = dx * dx + dy * dy;
        if (bestd > d) {
            bestd = d;
            best = obj;
        }
    }
    return best;
}
