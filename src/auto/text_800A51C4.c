// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct {
    char pad0[4];
    char *name;
    char *unk8;
    char *unkc;
    float f10[4];
    float f20[4];
    float f30[4];
    char *unk40;
    char *unk44;
    float unk48;
    char pad4c[4];
    int unk50;
} Sub;

typedef struct {
    char pad0[4];
    Sub *sub;
    void *unk8;
    void *unkc;
    char *unk10;
    void *unk14;
    int unk18;
    int unk1c;
    int unk20;
    char pad24[0x298];
    char *unk2bc;
    char *unk2c0;
} Out;

typedef struct {
    int unk0;
    char *unk4;
    char *unk8;
    char padc[0x14];
} SubRef;

typedef struct {
    char pad0[8];
    char pad8[0x24];
    int unk2c;
    float f30;
    float f34;
    float f38;
    char pad3c[0x34];
    int unk70;
    int unk74;
    char pad78[4];
    int unk7c;
} Src;

extern char lbl_80461830[];
extern float lbl_80559270;
extern int fn_80090AD4(void *, void *);
extern void *fn_8007342C(unsigned size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_800A384C(void *);
extern void fn_800A3874(void *);
extern void fn_800A3C08(void *);
extern void fn_800A3C3C(void *);
extern void fn_800A557C(void *, void *, void *, void *, void *, void *, void *, void *, void *);
extern void fn_800A371C(void *, int, int);

int fn_800A51C4(void *a, Out *o, char *src, void *heap)
{
    int eoff = 0;
    int j;
    char *exp;
    Src *s;
    unsigned int i;
    int n2;
    SubRef *e2;
    void *mem;
    int n;
    Sub *e;
    int zero = 0;

    if (fn_80090AD4(src, lbl_80461830) != 0) {
        return 0;
    }
    o->unk2bc = src;
    exp = src + 0x40;
    o->unk2c0 = exp;
    o->unk8 = src;
    o->sub = 0;
    n = *(int *)exp;
    mem = fn_8007342C(n * 0x54 + 0x10, heap);
    if (mem != 0) {
        mem = __construct_new_array(mem, fn_800A384C, fn_800A3874, 0x54, n);
    }
    fn_8007351C(mem, heap);
    fn_803C7660(0, 0, 0);
    o->sub = mem;
    if (mem == 0) {
        return 0;
    }
    s = (Src *)(src + *(int *)(exp + 4));
    for (i = 0; i < *(unsigned int *)exp; i++) {
        e = (Sub *)((char *)o->sub + eoff);
        e->name = (char *)s;
        e->unk48 = lbl_80559270;
        e->unk50 = -1;
        if (s->unk70 != 0) {
            e->unk8 = src + s->unk74;
            e->unkc = src + s->unk2c;
            e->f10[0] = *(float *)((char *)s + 0x30);
            e->f20[0] = *(float *)((char *)s + 0x34);
            e->f30[0] = *(float *)((char *)s + 0x38);
            e->f10[1] = *(float *)((char *)s + 0x40);
            e->f20[1] = *(float *)((char *)s + 0x44);
            e->f30[1] = *(float *)((char *)s + 0x48);
            e->f10[2] = *(float *)((char *)s + 0x50);
            e->f20[2] = *(float *)((char *)s + 0x54);
            e->f30[2] = *(float *)((char *)s + 0x58);
            e->f10[3] = *(float *)((char *)s + 0x60);
            e->f20[3] = *(float *)((char *)s + 0x64);
            e->f30[3] = *(float *)((char *)s + 0x68);
            for (j = 0; j < (unsigned)s->unk70; j++) {
                float *f = (float *)(e->unk8 + j * 0x10);
                float v0, v1, v2;
                v0 = __fabsf(f[0]);
                v1 = __fabsf(f[1]);
                v2 = __fabsf(f[2]);
                if (v0 > e->unk48) e->unk48 = v0;
                if (v1 > e->unk48) e->unk48 = v1;
                if (v2 > e->unk48) e->unk48 = v2;
            }
            if (s->unk7c != 0) {
                e->unk40 = src + s->unk7c;
                n2 = *(int *)e->unk40;
                e2 = (SubRef *)(src + *(int *)(e->unk40 + 4));
                mem = fn_8007342C(n2 * 0x20 + 0x10, heap);
                if (mem != 0) {
                    mem = __construct_new_array(mem, fn_800A3C08, fn_800A3C3C, 0x20, n2);
                }
                fn_8007351C(mem, heap);
                fn_803C7660(0, 0, 0);
                e->unk44 = (char *)mem;
                for (j = 0; j < (unsigned)n2; j++) {
                    int id = e2[j].unk0;
                    if (id != 0) {
                        SubRef *p = (SubRef *)(e->unk44 + j * 0x20);
                        p->unk4 = src + id;
                        fn_800A557C(a, (char *)p, (char *)&zero, 0, src, heap, 0, 0, 0);
                    }
                }
            } else {
                e->unk44 = 0;
            }
        } else {
            e->unk8 = 0;
            e->unkc = 0;
            e->unk44 = 0;
        }
        s = (Src *)((char *)s + 0xa0);
        eoff += 0x54;
    }
    fn_800A371C(o, 0, 1);
    return 1;
}
