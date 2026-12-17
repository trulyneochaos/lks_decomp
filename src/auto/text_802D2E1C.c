// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { float x, y, z; } Vec;
typedef struct {
    unsigned int type;
    Vec pos;
    float radius;
    char pad[0x44];
    float margin;
    char tail[0x34];
} Entry;
typedef struct { unsigned char active; unsigned int index; float timer; } State;

#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
extern float PSVECMag(const Vec *);
extern float lbl_8055DB98;
static inline void SubVec(Vec *d, const Vec *a, const Vec *b)
{
    *(v2sf *)d = *(const v2sf *)a - *(const v2sf *)b;
    d->z = a->z - b->z;
}

static inline float Horizontal(Vec a, Vec b)
{
    Vec d, q, p;
    p.x = a.x;
    p.y = lbl_8055DB98;
    p.z = a.z;
    q.x = b.x;
    q.y = lbl_8055DB98;
    q.z = b.z;
    SubVec(&d, &p, &q);
    return PSVECMag(&d);
}

// split_file divides it into the game's real files (file_status shows its range).
