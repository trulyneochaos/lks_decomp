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

void fn_800A0D7C(B *self, A *a, A *b, char c, char d)
{
    V v;

    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    PSVECSubtract(&a->v, &b->v, &v);
    self->len = PSVECMag(&v);
}
