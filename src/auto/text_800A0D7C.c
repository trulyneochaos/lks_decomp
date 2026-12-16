// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V;
typedef struct { int pad; V v; } A;
typedef struct { int pad; A *a; A *b; char c, d; float len; } B;
extern float PSVECMag(V *);

static inline void PSVECSubtract(V *a, V *b, V *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
static inline f32x2 vec2sub(f32x2 a, f32x2 b) { return a - b; }
void fn_800A0D7C(B *self, A *a, A *b, char c, char d)
{
    V v;
    f32x2 *pv = (f32x2 *)&v;

    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    pv[0] = *(f32x2 *)&a->v.x - *(f32x2 *)&b->v.x;
    pv[1] = *(f32x2 *)&a->v.z - *(f32x2 *)&b->v.z;
    self->len = PSVECMag(&v);
}
