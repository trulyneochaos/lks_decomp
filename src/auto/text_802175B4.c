// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef struct
{
    float x, y, z;
} Vec3;

extern char lbl_804750B4[];
extern float lbl_8055C284;
extern float lbl_8055C288;
extern float lbl_8055C2A8;
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern int fn_80190C30(void *);
extern void *fn_80166CB8(void *, unsigned int);
extern void fn_80164C74(void *, int, float);
extern void fn_80164D88(void *, int, float, char *, int);
extern void fn_80164AA0(void *, int, char *);
extern void fn_8021754C(void *);
extern unsigned long fn_80169180(void);
extern void *fn_80190C38(void *);
extern void fn_80165BF0(float *, void *, int);
extern void fn_80212614(void *, float *, float);
void fn_802175B4(char *p)
{
    void *id = fn_80166CB8(*(void **)(p + 0x78), *(unsigned int *)(p + 0x68));
    int old = fn_80190C30(p + 0x1288);
    void *scene;
    Vec3 tmp;

    fn_80271F10(p + 0x1288, 0, 3, 0, 0, 1, 1);
    if (old != fn_80190C30(p + 0x1288)) {
        fn_80164C74(id, 2, lbl_8055C284);
        if (old > fn_80190C30(p + 0x1288)) {
            fn_80164D88(id, 2, lbl_8055C2A8, lbl_804750B4 + 0x25, 1);
            fn_80164AA0(id, 2, lbl_804750B4 + 0x1c);
        } else {
            fn_80164D88(id, 2, lbl_8055C2A8, lbl_804750B4 + 0x1c, 1);
            fn_80164AA0(id, 2, lbl_804750B4 + 0x25);
        }
    }
    *(short *)(p + 0x127a) = (short)fn_80190C30(p + 0x1288);
    fn_8021754C(p);
    scene = fn_80190C38((void *)fn_80169180());
    fn_80165BF0(&tmp.x, id, (int)(lbl_804750B4 + 0x6e));
    {
        Vec3 v = tmp;
        fn_80212614(scene, &v.x, lbl_8055C288);
    }
}
