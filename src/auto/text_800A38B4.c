// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V;
typedef struct { int pad0[2]; V v; char c; char d; char pad1[2]; float len; } B;
typedef struct { float x, y; } V2;
typedef struct { int pad0; int unk_4; int unk_8; float unk_c; } Q;

extern float PSVECMag(const V *);

static inline void PSVECSubtract(const V *a, const V *b, V *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

/* used by B's list of entries */
typedef struct { int unk_8; float v[3]; } E;
typedef struct { int unk_8; float v[3]; } H;
typedef struct { float f[3]; } VV;

extern float lbl_80559258;
extern int fn_800A7B60(V2 *a, V2 *b, V2 *c, V2 *d);

int fn_800A38B4(B *self, V *a, V *b, V *out, V *out2, E *flag)
{
    int i;
    int n;
    int found;
    Q *q;
    E *e;
    VV tmp;
    VV d;

    if (self->pad0[1] == 0) {
        return 0;
    }
    q = (Q *)self->pad0[0];
    n = q->unk_8;
    i = 0;
    found = 0;
    while (i < n) {
        tmp.f[0] = 0.0f;
        e = (E *)((char *)self->pad0[0] + i * 0x20);
        if (fn_800A3C7C(e, (V *)((char *)self + 0x10), (V *)((char *)self + 8), (V *)&tmp,
                       (V *)((char *)flag + 4), (char *)0)) {
            d.f[0] = tmp.f[0] - a->x;
            d.f[1] = tmp.f[1] - a->y;
            d.f[2] = tmp.f[2] - a->z;
            if (PSVECMag((V *)&d) < lbl_80559258) {
                found = 1;
            }
            if (!found) {
                i = n;
            }
        }
    }
    return 0;
}
