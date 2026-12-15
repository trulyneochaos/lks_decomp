// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*VFn)(void);
typedef struct Vec3 { float x, y, z; } Vec3;
static inline float GetVec3Component(Vec3 *v, int i)
{
    return v->x;
}

extern int fn_801336B4(void *self, void *cursor);
extern int fn_80133804(void *self, void *cursor);
extern void *fn_80139EE0(void *self, int a);
extern int fn_80147BC8(void *a, int b, int c, void *d, void *e);
extern int fn_80147F6C(int a, int b, void *c);
extern void fn_8013C20C(void *p, float f);
extern float lbl_8055A8A8;
int fn_8013E4E0(void *self, void *pos, unsigned int type)
{
    void *cursor;
    void *obj;
    short b;
    int a, c, d, e;
    Vec3 out, p1, p2;
    int keep;
    int i;

    if (type == 5) {
        return -1;
    }
    cursor = pos;
    a = fn_80133804(self, &cursor);
    b = fn_801336B4(self, &cursor);
    c = fn_80133804(self, &cursor);
    d = fn_80133804(self, &cursor);
    e = fn_80133804(self, &cursor);
    obj = fn_80139EE0(self, b);
    ((void (*)(void *, Vec3 *))(*(VFn **)(*(void **)((char *)self + 0x10)))[0x30 / 4])(
        *(void **)((char *)self + 0x10), &p1);
    ((void (*)(void *, Vec3 *))(*(VFn **)obj)[0x30 / 4])(obj, &p2);
    for (i = 0; i < 3; i++) {
        ((float *)&out)[i] = ((float *)&p1)[i] +
                             (((float *)&p2)[i] - ((float *)&p1)[i]) * lbl_8055A8A8;
    }
    keep = ((short (*)(void *))(*(VFn **)obj)[0x10 / 4])(obj);
    keep = fn_80147BC8(&out,
                       ((short (*)(void *))(*(VFn **)(*(void **)((char *)self + 0x10)))[0x10 / 4])(
                           *(void **)((char *)self + 0x10)),
                       keep, &p2, &p1);
    keep &= fn_80147F6C(
        ((short (*)(void *))(*(VFn **)(*(void **)((char *)self + 0x10)))[0x10 / 4])(
            *(void **)((char *)self + 0x10)),
        b, &out);
    ((int *)((char *)(*(char **)((char *)self + 8)) + a * 8))[0] = 2;
    ((int *)((char *)(*(char **)((char *)self + 8)) + a * 8))[1] = keep;
    fn_8013C20C((char *)(*(char **)((char *)self + 8)) + c * 8, out.x);
    fn_8013C20C((char *)(*(char **)((char *)self + 8)) + d * 8, out.y);
    fn_8013C20C((char *)(*(char **)((char *)self + 8)) + e * 8, out.z);
    return 0;
}
