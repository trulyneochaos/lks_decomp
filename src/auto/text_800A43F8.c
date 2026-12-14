// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Ent {
    char pad0[0x10];
    unsigned int id;
    char pad1[0x34];
    float x, y, z;
    char pad2[0x4];
    unsigned short *shape;
} Ent;

extern float lbl_80559260;

typedef struct { float x, y, z; } VEC3;

static inline float vecDot(const VEC3 *a, const VEC3 *b)
{
    float yz = a->y * b->y;
    float x = a->x * b->x;

    return x + yz + a->z * b->z;
}
void fn_800A43F8(Ent **out, Ent *cand, int n)
{
    int count = 0;
    int i;

    for (i = 0; i < n; i++) {
        Ent *p = (Ent *)((char *)cand + i * 100);
        int found = 0;
        int j;

        for (j = 0; j < count; j++) {
            Ent *q = out[j];
            unsigned short *a = p->shape;
            unsigned short *b = q->shape;

            if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2]) {
                found = 1;
                break;
            }
            {
                float dot = p->x * q->x + p->y * q->y + p->z * q->z;
                if (dot > lbl_80559260 && p->id < q->id) {
                    found = 1;
                    break;
                }
            }
        }
        if (!found) {
            out[count++] = p;
        }
    }
}
