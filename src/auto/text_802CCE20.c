// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x, y, z;
} Vec3;

extern int fn_802CCC08(void *, void *, void *);
extern void fn_802CCBDC(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern float lbl_8055DAEC;
void fn_802CCE20(void *dst, int *param_2)
{
    int *src = (int *)param_2[1];
    float vec[3];
    int local[3];
    int i;

    if (src != 0) {
        vec[0] = lbl_8055DAEC;
        vec[1] = lbl_8055DAEC;
        vec[2] = lbl_8055DAEC;
        i = fn_802CCC08(src, vec, (void *)src[2]);
        if (i == 0) {
            fn_802CCBDC(local, src);
            fn_8004BDB4(vec, local);
        }
        ((int *)dst)[0] = *(int *)&vec[0];
        ((int *)dst)[1] = *(int *)&vec[1];
        ((int *)dst)[2] = *(int *)&vec[2];
    } else {
        ((int *)dst)[0] = param_2[3];
        ((int *)dst)[1] = param_2[4];
        ((int *)dst)[2] = param_2[5];
    }
}
