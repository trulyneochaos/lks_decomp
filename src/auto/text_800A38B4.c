// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V;
typedef struct { int pad0[2]; V v; char c; char d; char pad1[2]; float len; } B;
typedef struct { float x, y; } V2;
typedef struct { int pad0; int unk_4; int unk_8; float unk_c; } Q;

typedef struct { float x, y, z; } Vec3;

extern float lbl_80559258;
extern float PSVECMag(const void *v);

static inline float vecMag3(Vec3 *v)
{
    float x = v->x * v->x;
    float y = v->y * v->y;
    float z = v->z * v->z;
    return MtxSqrt(x + y + z);
}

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

int fn_800A38B4(char *self, char *a, char *b, char *out, char *out2, char *flag)
{
    int i;
    int n;
    int found;
    float tmp[3];
    char *e;

    if (*(int *)(self + 0x44) == 0) {
        return 0;
    }
    n = **(int **)(self + 0x40);
    i = 0;
    found = 0;
    while (i < n) {
        tmp[0] = 0.0f;
        tmp[1] = 0.0f;
        tmp[2] = 0.0f;
        e = (char *)(*(int *)(self + 0x44) + i * 0x20);
        if (fn_800A3C7C(e, (char *)self + 0x10, b, tmp,
                       (void *)(flag + 4), e + 4)) {
            float d[3];

            PSVECSubtract((void *)tmp, (void *)b, (void *)d);
            if (PSVECMag((void *)d) < lbl_80559258) {
                found = 1;
                *(float *)(out + 0) = tmp[0];
                *(float *)(out + 4) = tmp[1];
                *(float *)(out + 8) = tmp[2];
                if (flag != 0) {
                    *(float *)(flag + 0x8) = tmp[0];
                    *(float *)(flag + 0xc) = tmp[1];
                    *(float *)(flag + 0x10) = tmp[2];
                }
                if (out2 != 0) {
                    *(char **)(out2 + 8) = (char *)(n + (i * 0x20 + 0x20));
                    *(char **)(out2 + 0xc) = (char *)(n + i * 0x20);
                }
            }
        }
        i++;
    }
    return found;
}
