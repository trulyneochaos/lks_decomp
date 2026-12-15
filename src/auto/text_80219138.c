// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_80166CB8(char *, int);
extern void *fn_8004CCE0(float *, float, float, float);
extern int fn_8029FA08(char *, int, int, char *, int, int, void *, int, ...);
extern void fn_80169180();
extern void *fn_80190C38();
extern char *sprintf(char *, char *, char *, int);
extern void fn_80165BF0(float *, void *, char *);
extern unsigned int fn_80191284(char *);
extern void fn_802125AC(void *, void *);
typedef struct { float x, y, z, w; } Vec4;
extern float lbl_8055C2E8, lbl_8055C2F0, lbl_8055C2F4, lbl_8055C2F8;
extern float lbl_8055C2FC, lbl_8055C300, lbl_8055C304, lbl_8055C308;
extern char lbl_8055DB18[];
extern char lbl_80556828[];
extern char lbl_804753CA[];

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80219138(char *self)
{
    int g;
    void *id;
    char buf[0x40];
    float tmp[4];
    float out[4];
    float v[4];
    void *scene;

    g = *(int *)lbl_8055DB18;
    id = fn_80166CB8(*(void **)(self + 0x78), g);
    fn_8004CCE0(tmp, lbl_8055C2F0, lbl_8055C2F4, lbl_8055C2E8);
    v[0] = tmp[0];
    v[1] = tmp[1];
    v[2] = tmp[2];
    if (fn_8029FA08(self, g, 0, lbl_80556828, 1, 3, v, lbl_8055C2F8) != 0) {
        fn_80166CB8(*(void **)(self + 0x78), g);
        fn_80169180();
        scene = fn_80190C38();
        sprintf(buf, lbl_804753CA, lbl_804753CA + 7, 2);
        fn_80165BF0(out, id, buf);
        if (*(unsigned int *)(self + 0x17c) != 0) {
            out[1] = lbl_8055C2FC * (float)(*(unsigned int *)(self + 0x17c) - 1) + out[1];
        }
        out[1] = lbl_8055C300 * (float)fn_80191284(self + 0x18) + out[1] + lbl_8055C304;
        fn_802125AC(scene, out);
    }
    if (id != 0 && *(unsigned int *)(self + 0x17c) < 4) {
        *(float *)(self + 0x284) = lbl_8055C308;
    }
}
