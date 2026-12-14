// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804750B4[];
extern float lbl_8055C2C0;
extern float lbl_8055C288;
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern void *fn_80190C30(void *);
extern void fn_8021754C(void *);
extern void *fn_80166CB8(void *, unsigned int);
extern unsigned long fn_80169180(void);
extern void *fn_80190C38(void *);
extern void fn_8004AF20(void *);
extern void fn_80165BF0(float *, void *, int);
extern void fn_8004BDB4(void *, void *);
extern void fn_80212614(void *, float *, float);

typedef struct
{
    float x, y, z;
} Vec3;

typedef struct
{
    Vec3 p;
    float w;
} Vec4;
void fn_80217714(char *p)
{
    Vec4 v;
    Vec3 dir;
    void *obj;
    void *scene;
    void *out;

    fn_80271F10(p + 0x1288, 0, 2, 4, 0, 1, 1);
    *(short *)(p + 0x127c) = (short)fn_80190C30(p + 0x1288);
    fn_8021754C(p);
    obj = fn_80166CB8(*(void **)(p + 0x78), *(unsigned int *)(p + 0x68));
    fn_80169180();
    scene = fn_80190C38(0);
    fn_8004AF20(&v);
    if (fn_80190C30(p + 0x1288) == 0)
        fn_80165BF0((float *)&v, obj, 0x7e);
    else
        fn_80165BF0((float *)&v, obj, 0x8a);
    fn_8004BDB4(&out, &v);
    v.p.y = v.p.y - lbl_8055C2C0;
    fn_80212614(scene, &v.p.x, lbl_8055C288);
}
