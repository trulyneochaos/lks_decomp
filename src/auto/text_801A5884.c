// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct { float x, y, z; } Vec3;
extern int lbl_8055DB18;
extern void *lbl_80556828;
extern float lbl_8055B688;
extern float lbl_8055B690;
extern float lbl_8055B694;
extern float lbl_8055B698;
extern float lbl_8055B69C;
extern float lbl_8055B6A0;
extern float lbl_8055B6A4;
extern char lbl_80470BB0[];
extern void *fn_80059AB4(void);
extern void *fn_8019E5D0(void *);
extern int fn_8008FE10(void *, int);
extern void fn_8019DF28(void);
extern void *fn_80166CB8(void *, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern int sprintf(char *, const char *, ...);
extern void fn_80165BF0(Vec3 *, void *, char *);
extern int fn_80191284(void *);
extern void fn_802125AC(void *, Vec3 *);
extern void fn_800611C0(void);
#pragma cplusplus on
extern void fn_8006333C(void *, int);
extern "C" void fn_801A5884(char *self)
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

    if (*(unsigned int *)(self + 0x10) == 2 && fn_8008FE10(fn_8019E5D0(fn_80059AB4()), 0x6b) == 0) {
        if (*(unsigned char *)(self + 0x28c) == 0) {
            *(unsigned char *)(self + 0x28c) = 1;
        }
        fn_8019DF28();
        g = lbl_8055DB18;
        id = fn_80166CB8(*(void **)(self + 0x78), g);
        v = *fn_8004CCE0(&tmp, lbl_8055B690, lbl_8055B694, lbl_8055B688);
        if (fn_8029FA08(self, g, 0, lbl_80556828, 1, 3, &v, lbl_8055B698) != 0) {
            fn_80169180();
            scene = fn_80190C38();
            sprintf(buf, lbl_80470BB0, lbl_80470BB0 + 7, 2);
            fn_80165BF0(&out, id, buf);
            if (*(unsigned int *)(self + 0x17c) != 0) {
                out.y = lbl_8055B69C * (float)(*(unsigned int *)(self + 0x17c) - 1) + out.y;
            }
            t = lbl_8055B6A0 * (float)fn_80191284(self + 0x18) + out.y;
            out.y = t + lbl_8055B6A4;
            dst = out;
            fn_802125AC(scene, &dst);
            fn_800611C0();
            fn_8006333C(scene, 1);
        }
    }
}
#pragma cplusplus reset
