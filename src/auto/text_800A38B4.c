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

extern int fn_800A3C7C(E *e, const V *a, const V *b, V *out, V *out2, char *unkC);
extern float lbl_80559258;
extern int fn_800A7B60(V2 *a, V2 *b, V2 *c, V2 *d);
