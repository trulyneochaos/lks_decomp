// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { void (*f[64])(void *, int); } VT;
extern void fn_80231580(void *, unsigned short);
extern void fn_803953F0(void *);
extern void fn_800503F8(void *);
extern char *fn_80059AB4(void);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void fn_80116C14(void *, int, int);
extern void fn_801143C8(void *, int);
extern int fn_800EC75C(void *, int);
extern void *fn_8008FB58(void *, int);
extern void fn_802C5084(int);
extern int lbl_804F0C2C[];
void fn_8011DF48(char *self)
{
    unsigned int i;
    char *p = self + 0x688;
    char *obj;
    void *r;
    int k;
    int m = 0x10000;
    m -= 1;
    for (i = 0; i < 16; i++, p += 4) {
        fn_80231580(p, (unsigned short)m);
    }
    *(short *)(self + 0x686) = 0;
    if (*(unsigned int *)(self + 0x37c) != 0x3eb) {
        (*(VT **)self)->f[0x9c / 4](self, 0x3f0);
        if (*(short *)(self + 0x638) < 0) {
            fn_803953F0(self);
            *(short *)(self + 0x638) = lbl_804F0C2C[2] - 1;
        }
        if (*(int *)(self + 0x10) != 0) {
            if (*(unsigned short *)(self + 0x60c) & 4) {
                *(unsigned short *)(self + 0x60c) = (*(unsigned short *)(self + 0x60c) | 2) & 0xFFFE;
            }
            fn_800503F8(*(void **)(self + 0x10));
            *(char *)(self + 0x3a8) = 0;
            obj = fn_80059AB4();
            (*(VT **)(obj + 0x1654))->f[0x18 / 4](obj + 0x164c, *(int *)(self + 0x3ac));
        }
        *(int *)(self + 0x37c) = 0x3eb;
        k = *(int *)(self + 0x10);
        r = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x208));
        if (r != 0 && k != 0) {
            if (*(signed char *)(self + 0x384) >= 0) {
                fn_80116C14(r, *(signed char *)(self + 0x384), -1);
                fn_801143C8(r, *(int *)(self + 0xc));
                k = fn_800EC75C(self, 7);
                r = fn_8008FB58(fn_80059AB4() + 0x164c, k);
                if (r != 0) {
                    *(int *)((char *)r + 0x10) = 1;
                }
            }
        }
        ((void (*)(void *))(*(VT **)self)->f[0x24 / 4])(self);
        fn_802C5084((short)0);
        *(signed char *)(self + 0x384) = -1;
    }
}
