// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*VFn)(void);
typedef struct Vec3 { float x, y, z; } Vec3;

extern int fn_801336B4(void *self, void *cursor);
extern int fn_80133804(void *self, void *cursor);
extern void *fn_80139EE0(void *self, int a);
extern int fn_80147BC8(void *a, int b, int c, void *d, void *e);
extern int fn_80147F6C(int a, int b, void *c);
extern void fn_8013C20C(void *p, float f);
extern float lbl_8055A8A8;
int fn_8013E4E0(void *self, void *pos, int type)
{
    void *cursor;
    void *obj;
    int field;
    int a, b, c;
    struct { float x, y, z; } out;
    struct { float x, y, z; } p1;
    struct { float x, y, z; } p2;
    int d, e, f, g;
    int keep;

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
    (*(void (**)(void *, void *))(*(char **)(*(char **)((char *)self + 0x10)) + 0x30))(
        *(void **)((char *)self + 0x10), &p1);
    (*(void (**)(void *, void *))(*(char **)obj + 0x30))(obj, &p2);
    out.x = p1.x + (p2.x - p1.x) * lbl_8055A8A8;
    out.y = p1.y + (p2.y - p1.y) * lbl_8055A8A8;
    out.z = p1.z + (p2.z - p1.z) * lbl_8055A8A8;
    f = (*(int (**)(void *))(*(char **)obj + 0x10))(obj);
    g = (*(int (**)(void *))(*(char **)(*(char **)((char *)self + 0x10)) + 0x10))(
        *(void **)((char *)self + 0x10));
    keep = fn_80147BC8(&out, g, f, &p2, &p1);
    (*(int (**)(void *))(*(char **)(*(char **)((char *)self + 0x10)) + 0x10))(
        *(void **)((char *)self + 0x10));
    keep &= fn_80147F6C(g, b, &out);
    fn_8013C20C((char *)(*(char **)((char *)self + 8)) + a * 8, out.x);
    fn_8013C20C((char *)(*(char **)((char *)self + 8)) + c * 8, out.y);
    fn_8013C20C((char *)(*(char **)((char *)self + 8)) + d * 8, out.z);
    *(int *)((char *)(*(char **)((char *)self + 8)) + a * 8 + 4) = keep;
    *(int *)((char *)(*(char **)((char *)self + 8)) + a * 8) = 2;
    return 0;
}
// split_file divides it into the game's real files (file_status shows its range).
