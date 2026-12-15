// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
typedef struct { float x, y, z; } Vec3;
extern int lbl_8055DB18;
extern void *lbl_80556828;
extern float lbl_8055C3A0;
extern float lbl_8055C3A4;
extern float lbl_8055C398;
extern float lbl_8055C3A8;
extern float lbl_8055C3AC;
extern float lbl_8055C3B0;
extern float lbl_8055C3B4;
extern float lbl_8055C3B8;
extern char lbl_80475639[];
extern void *fn_80166CB8(void *, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern int sprintf(char *, const char *, ...);
extern void fn_80165BF0(Vec3 *, void *, char *);
extern int fn_80191284(void *);
extern void fn_802125AC(void *, Vec3 *);

void fn_8021B854(char *self)
{
    char buf[0x40];
    Vec3 out;
    Vec3 v;
    Vec3 tmp;
    Vec3 dst;
    int g;
    void *id;
    void *scene;
    float t;

    g = lbl_8055DB18;
    id = fn_80166CB8(*(void **)(self + 0x78), g);
    v = *fn_8004CCE0(&tmp, lbl_8055C3A0, lbl_8055C3A4, lbl_8055C398);
    if (fn_8029FA08(self, g, 0, lbl_80556828, 1, 3, &v, lbl_8055C3A8) != 0) {
        fn_80169180();
        scene = fn_80190C38();
        sprintf(buf, lbl_80475639, lbl_80475639 + 7, 2);
        fn_80165BF0(&out, id, buf);
        if (*(unsigned int *)(self + 0x17c) != 0) {
            out.y = lbl_8055C3AC * (float)(*(unsigned int *)(self + 0x17c) - 1) + out.y;
        }
        t = lbl_8055C3B0 * (float)fn_80191284(self + 0x18) + out.y;
        out.y = t + lbl_8055C3B4;
        dst = out;
        fn_802125AC(scene, &dst);
    }
    if (id != 0 && *(unsigned int *)(self + 0x17c) < 4) {
        *(float *)(self + 0x284) = lbl_8055C3B8;
    }
}
