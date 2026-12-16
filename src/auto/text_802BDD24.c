// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *lbl_80557B5C;
extern void *lbl_80557B60;
extern char lbl_80483B88[];
extern float lbl_8055D940;
extern float lbl_8055D948;
extern void OSReport(const char *fmt, ...);
extern void *fn_802BD230(void *self, void *a);
extern int fn_8007288C(void *p);
extern void fn_800728C0(void *p);
extern void fn_800728E4(void *a, void *b, int c, int d);
extern void fn_80073114(void *a, int b);
extern void fn_80072A80(void *a);
extern void dtor_800728BC(void *p, int flag);
extern void *fn_802BD76C(void *p);
extern void fn_802BD7B4(void *p, int a, ...);
extern int fn_802BD854(void *p);
extern int fn_802BDA9C(void *self, int idx, short value, float f);
extern int fn_802BDB98(void *self);
extern int fn_802BDC30(void *self, int idx);
extern void fn_802BD94C(void *self, int i);
extern int fn_802BDC78(void *p, int key, void *heap, int *count);
extern void fn_802BDA0C(void *self, int key);
extern int fn_802BD8C8(void *self, int idx, int arg);

typedef struct {
    int a, b, c;
} Vec3_802BDD24;

typedef struct {
    short key;
    char pad2[2];
    float field4;
    char pad8[4];
    char *next;
} Node;

typedef struct {
    short key;
    char pad2[2];
    float field4;
    int pad8;
    char *next;
    char *next2;
} Node2;

typedef struct {
    char pad0[0x50];
    unsigned short f50;
    char pad52[2];
    float f54;
    char pad58[8];
} Entry;

typedef struct {
    short key;
    char pad2[2];
    float f4;
    char pad8[0x28];
    float f30;
    char pad34[0x1c];
    unsigned short f50;
    char pad52[2];
    float f54;
} EntryD;

typedef struct {
    char pad0[4];
    EntryD *entries;
    int count;
} Container;



void *fn_802BDD24(Container *self, int x, void *p, void *b, int *status, int *out)
{
    char msg[0x100];
    Vec3_802BDD24 v1;
    Vec3_802BDD24 v2;
    Node *a;
    Node *c;
    int idx;
    float f31;
    float f30;
    int r23;
    int i;
    int j;
    EntryD *e;
    EntryD *e2;
    void *res;
    int r;
    int k;

    if (x == 0) {
        return 0;
    }
    v1 = *(Vec3_802BDD24 *)p;
    a = (Node *)fn_802BD230(self, &v1);
    v2 = *(Vec3_802BDD24 *)b;
    c = (Node *)fn_802BD230(self, &v2);
    if (a == 0) {
        OSReport(lbl_80483B88 + 0xda);
        *status = 1;
        return 0;
    }
    if (c == 0) {
        OSReport(lbl_80483B88 + 0xf4);
        *status = 2;
        return 0;
    }
    if (*(int *)a == *(int *)c) {
        OSReport(lbl_80483B88 + 0x10e);
        *status = 3;
        return 0;
    }
    *status = 0;
    for (i = 0; i < self->count; i++) {
        self->entries[i].f54 = lbl_8055D940;
    }
    fn_8007288C(msg);
    fn_800728C0(msg);
    fn_800728E4(msg, lbl_80557B60, 0x4000, 2);
    fn_80073114(msg, 0x10);
    fn_802BD76C(msg + 0x24);
    fn_802BD7B4(lbl_80557B5C, (int)msg, 0x10);
    res = (void *)fn_802BD854(lbl_80557B5C);
    fn_802BDA9C(lbl_80557B5C, (int)res, *(int *)a, lbl_8055D948);
    f31 = lbl_8055D940;
    do {
        idx = fn_802BDB98(lbl_80557B5C);
        j = fn_802BDC30(lbl_80557B5C, idx);
        if (j != *(int *)c) {
            if (j < 0) {
                fn_802BD7B4(lbl_80557B5C, 0, 0);
            } else {
                e = &self->entries[j];
                r23 = 0;
                for (i = 0; i < e->f50; i++) {
                    e2 = &self->entries[*(int *)((char *)e + 0x10 + i * 4)];
                    f30 = e->f54 + e2->f30;
                    if (f30 < e2->f54) {
                        fn_802BDA0C(lbl_80557B5C, *(int *)e2);
                        e2->f54 = f31;
                    }
                    if (*(float *)((char *)e2 + 0x54) == f31) {
                        k = fn_802BD854(lbl_80557B5C);
                        if (fn_802BD8C8(lbl_80557B5C, (int)res, k) == 0) {
                            fn_802BD7B4(lbl_80557B5C, 0, 0);
                            break;
                        }
                        if (fn_802BDA9C(lbl_80557B5C, k, *(int *)e2, f30) == 0) {
                            fn_802BD7B4(lbl_80557B5C, 0, 0);
                            break;
                        }
                        e2->f54 = f30;
                        r23 = 1;
                    }
                }
                if (*(unsigned short *)((char *)lbl_80557B5C + 0xaa8) != 0) {
                    if (r23 == 0 && *(int *)e != *(int *)c) {
                        continue;
                    }
                    fn_802BD94C(lbl_80557B5C, (int)res);
                }
            }
        }
    } while (*(int *)a != *(int *)c);
    r = fn_802BDB98(lbl_80557B5C);
    if (r >= 0) {
        res = (void *)fn_802BDC78(lbl_80557B5C, x, b, out);
        if (res == 0) {
            OSReport(lbl_80483B88 + 0x129);
            *status = 4;
        }
    } else
        res = 0;
    if (*(int *)a != *(int *)c) {
        OSReport(lbl_80483B88 + 0x143, *(unsigned short *)((char *)lbl_80557B5C + 0xaa8));
        *status = 5;
    }
    fn_80072A80(msg);
    dtor_800728BC(msg, -1);
    return res;
}
