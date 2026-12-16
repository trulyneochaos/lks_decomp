// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct VObj { void **vt; } VObj;
typedef struct Other8012DB54 {
    char pad0[8];
    short unk_0x8;
    char pad1[0x22];
    unsigned char unk_0x2c;
    char pad2[7];
    Vec pos;
} Other8012DB54;
typedef struct Self8012DB54 {
    char pad0[0x34];
    Vec pos;
    float unk_0x40;
    char pad1[4];
    VObj *obj;
} Self8012DB54;

extern float lbl_8055A710, lbl_8055A714, lbl_8055A718, lbl_8055A71C;
extern void *lbl_8049F310[];
extern float PSVECMag(const Vec *);
void fn_80072780(Vec *out, Vec *in);
void fn_800AEE70(Self8012DB54 *);
int fn_800B3FB8(Self8012DB54 *, int);
void fn_800EC8F4(int, Vec *);
void fn_800ECD58(Self8012DB54 *, Vec *, int);
void fn_800D7294(void *);
void fn_800D73FC(void *, void *, int, Vec *, float, float, float);
void fn_800D718C(void *);

static inline void PSVECSubtract(Vec *a, Vec *b, Vec *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline void PSVECAdd(Vec *a, Vec *b, Vec *out)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static inline void PSVECScale(Vec *src, Vec *dst, float scale)
{
    dst->x = src->x * scale;
    dst->y = src->y * scale;
    dst->z = src->z * scale;
}
