// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void **vtable;
    char pad[0x14];
    int f18;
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

    obj = fn_800E2810(self, 0);
    if (obj == 0)
        return;
    if (fn_8007E62C(self) == 0)
        return;
    if (fn_8007E62C(obj) == 0)
        return;

    if (b == 0) {
        char *p = s + 0x24c;
        *(char **)(s + 0x2e4) = p;
        (*(void (**)(char *))(*(void ***)p)[3])(p);
        p = *(char **)(s + 0x2e4);
        (*(void (**)(char *, void *, char *, void *))(*(void ***)p + 0x14))(p, obj, (char *)lbl_8046DAA0, self);
        p = *(char **)(s + 0x2e4);
        *(float *)(p + 0x30) = lbl_8055B0E8;
        *(float *)(p + 0x34) = lbl_8055B0EC;
        *(float *)(p + 0x38) = lbl_8055B0F0;
        fn_800970C8(*(char **)(s + 0x2e4), *(unsigned long *)(s + 0x2e8));
        fn_80096AFC(*(char **)(s + 0x2e4), lbl_8055B0F0);
        p = *(char **)(s + 0x2e4);
        (*(void (**)(char *))(*(void ***)p + 0x24))(p);
        fn_8020E7A0(s + 0x30c, *(void **)(s + 0x2e4));
    } else if (b == 1) {
        char *p = s + 0x29c;
        *(char **)(s + 0x2e8) = p;
        (*(void (**)(char *))(*(void ***)p)[3])(p);
        p = *(char **)(s + 0x2e8);
        (*(void (**)(char *, void *, char *, void *))(*(void ***)p + 0x14))(p, self, (char *)lbl_8046DAA0 + 3, 0);
        p = *(char **)(s + 0x2e8);
        *(float *)(p + 0x30) = lbl_8055B0F0;
        *(float *)(p + 0x34) = lbl_8055B0EC;
        *(float *)(p + 0x38) = lbl_8055B0F0;
        p = *(char **)(s + 0x2e8);
        (*(void (**)(char *))(*(void ***)p + 0x24))(p);
        fn_8020E7A0(s + 0x30c, *(void **)(s + 0x2e4));
    }
}
