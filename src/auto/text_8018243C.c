// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void **vtable;
    char pad0[0x10];
    int f10;
    int f14;
    int f18;
    char pad1[0x1c];
    char pad2[0xc];
    float f30;
    float f34;
    float f38;
} baseobj_t;

extern void *fn_800E2810(void *, int);
extern int fn_8007E62C(void *);
extern void fn_800970C8(void *, unsigned long);
extern void fn_80096AFC(void *, float);
extern void fn_8020E7A0(void *, void *);
extern char lbl_8046DAA0[];
extern float lbl_8055B0E8, lbl_8055B0EC, lbl_8055B0F0;
void fn_8018243C(void *self, int a, int b, int c)
{
    char *s = (char *)self;
    void *obj;
    baseobj_t *p;

    obj = fn_800E2810(self, 0);
    if (obj == 0)
        return;
    if (fn_8007E62C(self) == 0)
        return;
    if (fn_8007E62C(obj) == 0)
        return;

    if (b == 0) {
        p = (baseobj_t *)(s + 0x24c);
        *(baseobj_t **)(s + 0x2e4) = p;
        ((void (*)(baseobj_t *))p->vtable[3])(p);
        p = *(baseobj_t **)(s + 0x2e4);
        ((void (*)(baseobj_t *, void *, char *, void *))p->vtable[5])(p, obj, lbl_8046DAA0, self);
        p = *(baseobj_t **)(s + 0x2e4);
        *(float *)((char *)p + 0x30) = lbl_8055B0E8;
        *(float *)((char *)p + 0x34) = lbl_8055B0EC;
        *(float *)((char *)p + 0x38) = lbl_8055B0F0;
        fn_800970C8(*(baseobj_t **)(s + 0x2e4), *(unsigned long *)(s + 0x2e8));
        fn_80096AFC(*(baseobj_t **)(s + 0x2e4), lbl_8055B0F0);
        p = *(baseobj_t **)(s + 0x2e4);
        ((void (*)(baseobj_t *))p->vtable[9])(p);
        fn_8020E7A0(s + 0x30c, *(void **)(s + 0x2e4));
    } else if (b == 1) {
        p = (baseobj_t *)(s + 0x29c);
        *(baseobj_t **)(s + 0x2e8) = p;
        ((void (*)(baseobj_t *))p->vtable[3])(p);
        p = *(baseobj_t **)(s + 0x2e8);
        ((void (*)(baseobj_t *, void *, char *, void *))p->vtable[5])(p, self, lbl_8046DAA0 + 3, 0);
        p = *(baseobj_t **)(s + 0x2e8);
        *(float *)((char *)p + 0x30) = lbl_8055B0F0;
        *(float *)((char *)p + 0x34) = lbl_8055B0EC;
        *(float *)((char *)p + 0x38) = lbl_8055B0F0;
        p = *(baseobj_t **)(s + 0x2e8);
        ((void (*)(baseobj_t *))p->vtable[9])(p);
        fn_8020E7A0(s + 0x30c, *(void **)(s + 0x2e4));
    }
}
