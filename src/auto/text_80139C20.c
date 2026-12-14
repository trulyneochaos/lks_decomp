// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct {
    float x, y, z;
} V3_80139C20;

typedef struct {
    u8 pad0[0x20];
    float x, y, z;
    u8 pad2[0x2c];
} Vec_80139C20;

static inline int call34(void *self)
{
    return (*(int (**)(void *))(*(char **)self + 0x34))(self);
}

static inline float call9c(void *self)
{
    return (*(float (**)(void *))(*(char **)self + 0x9c))(self);
}

static inline int call134(void *self)
{
    return (*(int (**)(void *))(*(char **)self + 0x134))(self);
}

extern u8 lbl_80557568;
extern float lbl_8055A898;
extern void *fn_80059AB4(void);
extern void fn_80095E60(void *p);
extern void fn_80058E8C(void *self, V3_80139C20 *v);
extern void *fn_80056614(u8 *self, int id);
int fn_80139C20(void *self, Vec_80139C20 *other, float d)
{
    V3_80139C20 v;
    float dx, dy;
    void *o;
    float sq;

    fn_80059AB4();
    fn_80095E60(self);
    fn_80058E8C(self, &v);
    dx = other->x - v.x;
    dy = other->y - v.y;
    sq = dy * dy + dx * dx;
    if (sq >= d)
        return 0;
    o = fn_80056614(&lbl_80557568, ((char *)self)[0x1614]);
    if (o == 0)
        return 0;
    if ((*(int (**)(void *))(*(char **)o + 0x34))(o) == 0)
        return 0;
    if ((*(float (**)(void *))(*(char **)o + 0x9c))(o) <= lbl_8055A898)
        return 0;
    if ((*(int (**)(void *))(*(char **)o + 0x134))(o) == 0)
        return 0;
    return 1;
}
