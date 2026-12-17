// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4;
typedef float Mtx[3][4];
typedef struct { float x, y, z; } Vec3;

typedef struct MtxPtr {
    char pad[0x50];
    int mtxIdx;
} MtxPtr;

typedef struct {
    char pad0[0xc];
    char *dir;   /* 0x0c */
    char *unk10; /* 0x10 */
} Item;

typedef struct {
    char pad0[0xc];
    MtxPtr *unk0c;
    void *obj;
    Item *item;
    int x;
} Ite;

typedef struct {
    char pad0[0xc];
    MtxPtr *unk0c;
    void *unk10;
    char pad14[0xc];
    Mtx mtx;      /* 0x20 */
    char pad50[0x10];
    void *unk60;
} Obj;

typedef struct {
    char pad0[0x34];
    float x, y, z;
    char pad44[0xc];
    int unk50;
    char pad54[0x4];
    Mtx mtx;      /* 0x58 */
    char pad88[0xc];
} Ent006C;

typedef struct {
    char pad0[0xc];
    void *unk0c;      /* 0x0c */
    void *obj;        /* 0x10 */
    void *unk14;      /* 0x14 */
} Slot;

typedef struct {
    Mtx mtx;          /* 0x00 */
    Mtx mtx2;         /* 0x30 */
    Mtx mtx3;         /* 0x60 */
    char pad90[0x10];
    int unkA0;        /* 0xa0 */
    int unkB0;        /* 0xb0 */
    int unkC0;        /* 0xc0 */
    char padD0[0x10];
    void *unkE0;
} Ent800A4960;

typedef struct {
    Mtx mtx;          /* 0x00 */
    Mtx mtx2;         /* 0x30 */
    char pad60[0x40];
    void *unkA0;
} Obj800A4960;

typedef struct {
    Vec3 a;           /* 0x00 */
    Vec3 b;           /* 0x0c */
    int c;            /* 0x18 */
} Res800A4960;

typedef struct {
    char pad0[8];
    Vec3 unk8;        /* 0x08 */
    Vec3 unkc;        /* 0x0c */
    float unk10;      /* 0x10 */
    Ite *item;        /* 0x14 */
} Result;

extern char lbl_804972A4[];
extern char lbl_80497281[];
extern float lbl_80559250;
extern float lbl_80559268;

extern void PSMTXConcat(const Mtx, const Mtx, Mtx);
extern void PSMTXMultVec(const Mtx, const Vec3 *, Vec3 *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern void PSVECNormalize(const Vec3 *, Vec3 *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_800A4590(Result *res, Slot *slots, int n, Obj800A4960 *obj);
extern int fn_800A4E24(Obj800A4960 *obj, Vec3 *pt, Slot *slots, int maxCount, float radius);
extern void *memcpy(void *dst, const void *src, unsigned long n);

typedef struct {
    char pad0[0x10];
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int *unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
} Obj0;

typedef struct {
    char pad0[0x10];
    int unk10;
    int unk14;
    int *unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int *unk50;
} Obj1;

typedef struct {
    char pad0[0x38];
    Vec3 dir;
    char pad44[0xc];
    float nx, ny, nz;
    char pad5c[0xc];
} Out;

typedef struct {
    char pad0[0x5c];
    Vec3 dir;
    char pad68[0x8];
    float nx, ny, nz;
    char pad78[0xc];
} Out2;

static inline float VecMag(const Vec3 *v)
{
    float sq = v->x * v->x + v->y * v->y;

    if (sq <= lbl_80559250) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
        if (sq <= lbl_80559250) {
            sq = lbl_80559250;
        }
    } else {
        sq = sq * FrSqrt__Q24nw4r4mathFf(sq);
    }
    return sq;
}
