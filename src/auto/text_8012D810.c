// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
#pragma push
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop
#pragma pop

typedef struct Vec { float x, y, z; } Vec;
typedef struct VObj { void **vt; } VObj;
typedef struct Other8012D810 {
    char pad0[8];
    short unk_0x8;
    char pad1[0x22];
    unsigned char unk_0x2c;
    char pad2[7];
    Vec pos;
} Other8012D810;
typedef struct Self8012D810 {
    char pad0[0x34];
    Vec pos;
    float unk_0x40;
    char pad1[4];
    VObj *obj;
} Self8012D810;

typedef float v2sf4 __attribute__((ext_vector_type(4)));
static inline void vsub(Vec *out, const Vec *a, const Vec *b)
{
    ((v2sf4 *)out)[0] = ((const v2sf4 *)a)[0] - ((const v2sf4 *)b)[0];
}
static inline void vadd(Vec *out, const Vec *a, const Vec *b)
{
    ((v2sf4 *)out)[0] = ((const v2sf4 *)a)[0] + ((const v2sf4 *)b)[0];
}

extern float lbl_8055A710, lbl_8055A714, lbl_8055A718, lbl_8055A71C;
extern void *lbl_8049F310[];
extern float PSVECMag(const Vec *);
void fn_80072780(Vec *out, Vec *in);
void fn_800AEE70(Self8012D810 *);
int fn_800B3FB8(Self8012D810 *, int);
void fn_800EC8F4(int, Vec *);
void fn_800ECD58(Self8012D810 *, Vec *, int);
void fn_800D7294(void *);
void fn_800D73FC(void *, void *, int, Vec *, float, float, float);
void fn_800D718C(void *);
void fn_802317A0(void *);
int fn_800ECBCC(void *, int);
int fn_80230F94(void *);
void fn_800ECCBC(void *, void *);

int fn_8012D810(Self8012D810 *self, Other8012D810 *other)
{
    Vec pos;
    Vec dir;
    Vec res;
    unsigned short id;
    char fx[0x20];

    pos.x = lbl_8055A714;
    pos.y = lbl_8055A714;
    pos.z = lbl_8055A714;
    switch (other->unk_0x2c) {
    case 1:
        fn_800AEE70(self);
        if (fn_800B3FB8(self, other->unk_0x8) != 0) {
            fn_800EC8F4(0, &pos);
        }
        res = pos;
        break;
    default:
        ((v2sf *)&dir)[0] = ((const v2sf *)&other->pos)[0] - ((const v2sf *)&self->pos)[0];
        ((v2sf *)&dir)[1] = ((const v2sf *)&other->pos)[1] - ((const v2sf *)&self->pos)[1];
        if (PSVECMag(&dir) < lbl_8055A71C) {
            res = self->pos;
        } else {
            fn_80072780(&dir, &dir);
            ((v2sf *)&dir)[0] = ((const v2sf *)&dir)[0] * self->unk_0x40;
            ((v2sf *)&dir)[1] = ((const v2sf *)&dir)[1] * self->unk_0x40;
            ((v2sf *)&pos)[0] = ((const v2sf *)&self->pos)[0] + ((const v2sf *)&dir)[0];
            ((v2sf *)&pos)[1] = ((const v2sf *)&self->pos)[1] + ((const v2sf *)&dir)[1];
            res = pos;
        }
        break;
    }
    ((void (*)(void *, void *))self->obj->vt[0x70 / 4])(self->obj, other);
    {
        Vec c = res;
        fn_800ECD58(self, &c, -1);
    }
    id = (unsigned short)((int (*)(void *, void *))self->obj->vt[0x6c / 4])(self->obj, other);
    if (id == 0xffff) return 1;
    if (!(id >= 10000 && id < 10032)) return 0;
    {
        Vec e = res;
        void *p = lbl_8049F310[id];
        if (id == 0x271e) e.y += lbl_8055A710;
        fn_800D7294(fx);
        fn_800D73FC(fx, p, 3, &e, lbl_8055A714, lbl_8055A718, lbl_8055A718);
        fn_800D718C(fx);
    }
    return 1;
}
