// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V;
typedef struct { int pad; V v; } A;
typedef struct { int pad; A *a; A *b; char c, d; float len; } B;
extern float PSVECMag(V *);

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sfx __attribute__((mode(V2SF)));
#pragma pop
typedef float v2sf __attribute__((vector_size(8)));
typedef float f32x2 __attribute__((vector_size(8)));
static inline f32x2 sub_pair(f32x2 a, f32x2 b)
{
    return a - b;
}
static inline void PSVECSubtract(V *out, const V *a, const V *b)
{
    v2sf xy = ((const v2sf *)&a->x)[0];
    v2sf pxy = ((const v2sf *)&b->x)[0];
    ((v2sf *)&out->x)[0] = xy - pxy;
    ((v2sf *)&out->z)[0] = ((const v2sf *)&a->z)[0] - ((const v2sf *)&b->z)[0];
}
void fn_800A0D7C(B *self, A *a, A *b, char c, char d)
{
    V v;
    v2sf *pv = (v2sf *)&v;

    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    pv[0] = *(v2sf *)&a->v.x - *(v2sf *)&b->v.x;
    pv[1] = *(v2sf *)&a->v.z - *(v2sf *)&b->v.z;
    self->len = PSVECMag(&v);
}
