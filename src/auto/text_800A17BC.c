// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef struct Vec { f32 x, y, z; } Vec;
typedef f32 Mtx[3][4];

typedef struct Pango {
    f32 x, y, z, w;
} Pango;

typedef struct Pango2 {
    f32 x, y, z, w, x2, y2, z2, w2;
} Pango2;

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

static inline void PSVECAddPair(f32 *dst, f32 x, f32 y, f32 z, f32 s)
{
    v2sf a;
    v2sf b;
    v2sf c;
    f32 *d = dst;

    a = *(v2sf *)&x;
    a = a * s;
    *(v2sf *)&d[0] = *(v2sf *)&d[0] + a;
    b = *(v2sf *)&z;
    b = b * s;
    c = *(v2sf *)&d[0];
    c = *(v2sf *)&d[0];
}

static inline void fn_800A17BC_sub(f32 *dst, const f32 *v, f32 s)
{
    volatile v2sf tmp;
    v2sf a, b;

    *(v2sf *)&tmp = *(const v2sf *)&v[0];
    *(v2sf *)&tmp = *(const v2sf *)&tmp * s;
    a = *(const v2sf *)&dst[0];
    *(v2sf *)&dst[0] = a + *(const v2sf *)&tmp;
    b = *(const v2sf *)&v[2];
    b = b * s;
    *(v2sf *)&dst[2] = *(const v2sf *)&dst[2] + b;
}


typedef struct Obj800A17BC {
    u8 unk0[4];
    u8 unk4;
    u8 pad5[3];
    s32 unk8;
    f32 unkC[12];
    f32 unk3C[10];
    f32 unk64[10];
    f32 unk8C[230];
    f32 unk464, unk468;
    f32 unk46C[11];
    Mtx unk4A0;
    s32 unk4D0;
    s32 unk4D4;
    s32 unk4D8;
    f32 unk4DC[4];
    f32 table[5];
} Obj800A17BC;

typedef struct Obj800A17BCEntry {
    u8 pad0[0x40];
    Vec pos;
    u8 pad4C[0x10];
} Obj800A17BCEntry;

extern f32 lbl_80559218, lbl_80559220, lbl_80559224, lbl_80559228, lbl_8055922C, lbl_80559230;
extern f32 lbl_80559234, lbl_80559238;
extern s32 lbl_80461730[5];
extern void fn_800A0C30(f32 *p);
extern void fn_800A0C4C(u8 *p);
extern void fn_800A0C90(void *m, const Vec *v, f32 s, f32 t);
extern void fn_800A0DE4(u8 *p);
extern void fn_800A0F84(u8 *p);
extern void fn_80072780(Vec *a, Vec *b);
extern int fn_8012EDDC(void);
extern void PSMTXMultVec(Mtx m, const Vec *src, Vec *dst);
extern void fn_800A17BC(Obj800A17BC *self, Vec *in, f32 val, f32 unused);

void fn_800A17BC(Obj800A17BC *self, Vec *in, f32 val, f32 unused)
{
    s32 i;

    if (self->unk4) {
        Pango *p1 = (Pango *)(self->unk3C);
        Pango *p2 = (Pango *)(self->unk64);
        for (i = 0; i <= self->unk8; i++) {
            fn_800A0C30((f32 *)p1);
            fn_800A0C30((f32 *)p2);
            p1++;
            p2++;
        }
    }
    if (val > lbl_80559218) {
        Vec v;
        f32 d;
        f32 k;
        f32 w;

        PSMTXMultVec(self->unk4A0, in, &v);
        v.y = lbl_80559218;
        fn_80072780(&v, &v);
        d = v.x * self->unk464 + v.y * self->unk468 + v.z * lbl_80559218;
        if (d < lbl_80559218) {
            d = -(d);
            k = (lbl_80559220 + d) / lbl_80559224;
            val = val * k;
        }
        w = lbl_80559228 * val;
        if (self->unk4D0 <= 0) {
            self->unk4D4 = fn_8012EDDC() % self->unk8 + 1;
            self->unk4D8 = fn_8012EDDC() & 1;
            self->unk4D0 = 4;
        } else if (self->unk4D0 > 4) {
            self->unk4D0 = 0;
        } else {
            if (self->unk4D4 > 0 && self->unk4D4 <= self->unk8) {
                f32 s = w * self->table[self->unk4D4];
                Obj800A17BCEntry *c0 = (Obj800A17BCEntry *)((u8 *)self + (self->unk4D4 << 7) + 0x40);
                Obj800A17BCEntry *e0 = &c0[self->unk4D8];
                Obj800A17BCEntry *e1 = &c0[1 - self->unk4D8];
                e0->pos.x = e0->pos.x + v.x * s;
                e0->pos.y = e0->pos.y + v.y * s;
                e0->pos.z = e0->pos.z + v.z * s;
                e1->pos.x = e1->pos.x + v.x * s * lbl_8055922C;
                e1->pos.y = e1->pos.y + v.y * s * lbl_8055922C;
                e1->pos.z = e1->pos.z + v.z * s * lbl_8055922C;
            }
            if (self->unk4D4 - 1 > 0) {
                f32 s = w * self->table[self->unk4D4 - 1];
                Obj800A17BCEntry *c0 = (Obj800A17BCEntry *)((u8 *)self + ((self->unk4D4 - 1) << 7) + 0x40);
                Obj800A17BCEntry *e0 = &c0[self->unk4D8];
                Obj800A17BCEntry *e1 = &c0[1 - self->unk4D8];
                f32 s2 = s * lbl_80559230;
                e0->pos.x = e0->pos.x + v.x * s2;
                e0->pos.y = e0->pos.y + v.y * s2;
                e0->pos.z = e0->pos.z + v.z * s2;
                {
                    f32 s1 = s2 * lbl_8055922C;
                    e1->pos.x = e1->pos.x + v.x * s1;
                    e1->pos.y = e1->pos.y + v.y * s1;
                    e1->pos.z = e1->pos.z + v.z * s1;
                }
            }
            if (self->unk4D4 + 1 <= self->unk8) {
                f32 s = w * self->table[self->unk4D4 + 1];
                Obj800A17BCEntry *c0 = (Obj800A17BCEntry *)((u8 *)self + ((self->unk4D4 + 1) << 7) + 0x40);
                Obj800A17BCEntry *e0 = &c0[self->unk4D8];
                Obj800A17BCEntry *e1 = &c0[1 - self->unk4D8];
                f32 s2 = s * lbl_80559230;
                e0->pos.x = e0->pos.x + v.x * s2;
                e0->pos.y = e0->pos.y + v.y * s2;
                e0->pos.z = e0->pos.z + v.z * s2;
                {
                    f32 s1 = s2 * lbl_8055922C;
                    e1->pos.x = e1->pos.x + v.x * s1;
                    e1->pos.y = e1->pos.y + v.y * s1;
                    e1->pos.z = e1->pos.z + v.z * s1;
                }
            }
            self->unk4D0--;
        }
    }
    {
        Pango *p1 = (Pango *)((u8 *)self + 0xbc);
        Pango *p2 = (Pango *)((u8 *)self + 0xe4);
        for (i = 1; i <= self->unk8; i++) {
            fn_800A0C90(p1, in, lbl_80559234, lbl_80559238);
            fn_800A0C90(p2, in, lbl_80559234, lbl_80559238);
            p1++;
            p2++;
        }
    }
    for (i = 0; i < 4; i++) {
        u8 *p1 = (u8 *)self + 0x384;
        u8 *p2 = (u8 *)self + 0x398;
        s32 j;
        for (j = 0; j < self->unk8; j++) {
            fn_800A0DE4(p1);
            fn_800A0DE4(p2);
            p1 += 0x28;
            p2 += 0x28;
        }
        {
            u8 *p = (u8 *)self + 0x30c;
            for (j = 0; j <= self->unk8; j++) {
                fn_800A0DE4(p);
                p += 0x14;
            }
        }
    }
    {
        u8 *p1 = (u8 *)self + 0x384;
        u8 *p2 = (u8 *)self + 0x398;
        for (i = 0; i < self->unk8; i++) {
            fn_800A0F84(p1);
            fn_800A0F84(p2);
            p1 += 0x28;
            p2 += 0x28;
        }
    }
    if (self->unk8 >= 0) {
        Pango *p1 = (Pango *)((u8 *)self + 0x3c);
        Pango *p2 = (Pango *)((u8 *)self + 0x64);
        u8 *p3 = (u8 *)self + 0x0c;
        for (i = 0; i <= self->unk8; i++) {
            fn_800A0C4C((u8 *)p1);
            fn_800A0C4C((u8 *)p2);
            *(Pango *)p3 = *(Pango *)((u8 *)p1 + 4);
            p1++;
            p2++;
            p3 += 0x80;
        }
    }
}
