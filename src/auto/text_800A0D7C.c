// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V;
typedef struct { int pad; V v; } A;
typedef struct { int pad; A *a; A *b; char c, d; float len; } B;
extern float PSVECMag(V *);

#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
static inline void PSVECSubtract(V *a, V *b, V *out)
{
    *(v2sf *)out = *(const v2sf *)a - *(const v2sf *)b;
    out->z = a->z - b->z;
}

#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
static inline f32x2 vec2sub(f32x2 a, f32x2 b) { return a - b; }
void fn_800A0D7C(B *self, A *a, A *b, char c, char d)
{
    V v;
    f32x2 *pv = (f32x2 *)&v;
    f32x2 *pa = (f32x2 *)&a->v;
    f32x2 *pb = (f32x2 *)&b->v;

    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    pv[0] = pa[0] - pb[0];
    pv[1] = pa[1] - pb[1];
    self->len = PSVECMag(&v);
}
