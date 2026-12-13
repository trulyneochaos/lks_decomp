// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;

extern void fn_801813B0(void *, void *);
extern void fn_80072780(void *, void *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern char *lbl_80557778;
extern float lbl_8055BED8;
int fn_801DD394(char *self) {
    float pos[3];
    float a[3];
    float b[3];
    float d[3];
    char *obj;
    int r;

    fn_801813B0(self, pos);
    obj = *(char **)lbl_80557778;
    obj = *(char **)(obj + 0x10);
    ((void (*)(char *, float *))(*(int *)(*(int *)obj + 0x18)))(obj, a);
    obj = *(char **)lbl_80557778;
    obj = *(char **)(obj + 0x10);
    ((void (*)(char *, float *))(*(int *)(*(int *)obj + 0x20)))(obj, b);
    d[0] = pos[0] - a[0];
    d[1] = pos[1] - a[1];
    d[2] = pos[2] - a[2];
    fn_80072780(d, d);
    r = 0;
    *(float *)&pos[0] = Atan2FIdx__Q24nw4r4mathFff(d[2], d[0]) * lbl_8055BED8;
    if (*(int *)(self + 0x18) == 3 && *(int *)(self + 0x1c) != 0) {
        r = 1;
    }
    if (r != 0) {
        obj = *(char **)(self + 0x1c);
        if (*(int *)obj == 1) {
            *(float *)(obj + 4) = *(float *)&pos[0];
            return 1;
        }
    }
    return 0;
}
