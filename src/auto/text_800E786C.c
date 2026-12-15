// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float PSVECMag(const void *);
void fn_800E7A4C();
void *fn_800651A8();
void *fn_800AEE70();
int fn_80067A50();
int fn_800B2EA0();
typedef struct Vec { float x, y, z; } Vec;
extern Vec lbl_804DA0A8;
extern unsigned char lbl_8055770C;

static inline void PSVECSubtract2(const void *pa, const void *pb, void *po)
{
    Vec *a = (Vec *)pa;
    Vec *b = (Vec *)pb;
    Vec *o = (Vec *)po;
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}

int fn_800E786C(Vec *a, Vec *b, unsigned char *c, float f1, int f2)
{
    Vec v1;
    Vec v2;
    Vec t;
    int r;

    v1 = *a;
    v1.y += f1;
    v2 = *b;
    v2.y += f1;

    if (lbl_8055770C == 0) {
        r = 0;
    } else {
        t.x = lbl_804DA0A8.x - v1.x;
        t.y = lbl_804DA0A8.y - v1.y;
        t.z = lbl_804DA0A8.z - v1.z;
        if (PSVECMag(&t) > *(float *)((char *)&lbl_804DA0A8 + 12)) {
            r = 0;
        } else {
            t.x = lbl_804DA0A8.x - v2.x;
            t.y = lbl_804DA0A8.y - v2.y;
            t.z = lbl_804DA0A8.z - v2.z;
            r = PSVECMag(&t) > *(float *)((char *)&lbl_804DA0A8 + 12);
        }
    }
    if (r) {
        fn_800E7A4C(a, b, c, f1, 0);
        return 1;
    }
    {
        void *p = fn_800651A8();
        void *q = fn_800AEE70();
        if (fn_80067A50(p, &v1, &v2, c)) {
            *(float *)(c + 4) -= f1;
            *(float *)(c + 0x28) -= f1;
            return 1;
        }
        if (fn_800B2EA0(q, &v1, &v2, c)) {
            *(float *)(c + 4) -= f1;
            *(float *)(c + 0x28) -= f1;
            return 1;
        }
    }
    return 0;
}
