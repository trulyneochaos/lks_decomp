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
static inline void PSVECSubtract(V *out, const V *a, const V *b)
{
    v2sfx xy = ((const v2sfx *)a)[0];
    v2sfx pxy = ((const v2sfx *)b)[0];
    v2sfx z = ((const v2sfx *)a)[1];
    v2sfx pz = ((const v2sfx *)b)[1];
    ((v2sfx *)out)[0] = xy - pxy;
    ((v2sfx *)out)[1] = z - pz;
}
void fn_800A0D7C(B *self, A *a, A *b, char c, char d)
{
    V v;

    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    PSVECSubtract(&v, &a->v, &b->v);
    self->len = PSVECMag(&v);
}
