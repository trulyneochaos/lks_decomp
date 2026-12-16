// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short fn_8034616C(void *);
extern void fn_80346198(void *, int);
extern void fn_80259F38(void *);
extern void fn_80259D44(void *);
extern int fn_802ED91C(void *);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
extern int fn_801227F8(void *);
extern void fn_8012280C(void *, void *);
extern int fn_80113614(void *);
extern float lbl_8055CB4C;
extern float lbl_8055CB50;
int fn_8024A994(char *self)
{
    void *arg;
    float tmp[3];
    unsigned int t2[3], t1[3];
    switch (fn_8034616C(self + 0x5d8)) {
    case 0xc:
        fn_80259F38(self);
        break;
    case 0xd:
        fn_80259D44(self);
        break;
    case 0x1a:
        if (fn_802ED91C(self + 0x294) != 0)
            *(unsigned int *)(self + 0x220) |= 2;
        *(float *)(self + 0x4b8) = *(float *)(self + 0x4b8) - lbl_8055CB4C;
        break;
    case 0x15: {
        char *obj = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4a8));
        if (obj != 0) {
            void **vt = *(void ***)obj;
            ((void (*)(void *, void *))vt[0x18 / 4])(obj, self + 0x5c8);
            vt = *(void ***)obj;
            ((void (*)(void *, void *))vt[0x20 / 4])(obj, tmp);
            *(float *)(self + 0x5d4) = tmp[1];
        } else {
            void *p;
            fn_80346198(self + 0x5d8, 0xd);
            p = *(void **)(self + 0x540);
            *(float *)(self + 0x4b4) = *(float *)(self + 0x5c8);
            *(float *)(self + 0x4b8) = *(float *)(self + 0x5cc);
            *(float *)(self + 0x4bc) = *(float *)(self + 0x5d0);
            *(float *)(self + 0x4c4) = *(float *)(self + 0x5d4);
            *(float *)(self + 0xa44) = *(float *)(self + 0x5d4);
            if (p != 0) {
                t1[0] = *(unsigned int *)(self + 0x4b4);
                t1[1] = *(unsigned int *)(self + 0x4b8);
                t1[2] = *(unsigned int *)(self + 0x4bc);
                fn_8007E818(p, t1);
                t2[0] = *(unsigned int *)(self + 0x4c0);
                t2[1] = *(unsigned int *)(self + 0x4c4);
                t2[2] = *(unsigned int *)(self + 0x4c8);
                fn_8007E914(p, t2);
                fn_8007EFE8(p);
                fn_8007F12C(p);
            }
        }
        break;
    }
    case 0x21:
        *(unsigned int *)(self + 0x220) |= 6;
        break;
    case 0x22:
        *(unsigned int *)(self + 0x220) |= 6;
        break;
    case 0x23: {
        float a = *(float *)(self + 0x294);
        float b = *(float *)(self + 0x298);
        float d = a - lbl_8055CB50;
        float c = b / d;
        if (a - b > lbl_8055CB50) {
            *(float *)(self + 0x870) = c;
            *(float *)(self + 0x86c) = c;
            *(float *)(self + 0x868) = c;
        }
        if (fn_802ED91C(self + 0x294) != 0) {
            if (*(int *)(self + 0x5ec) != 0
                && (*(int (***)(void *))(self + 0xc))[0x98 / 4](self + 0xc) == 0
                && fn_801227F8(self + 0x38) != 0) {
                char *base = self;
                *(short *)(self + 0x5f0) = 0x18;
                if (self != 0)
                    base = self + 0xc;
                arg = base;
                fn_80113614(self);
                fn_8012280C(self + 0x38, &arg);
            }
            *(unsigned int *)(self + 0x220) |= 6;
        }
        break;
    }
    case 1000:
        break;
    }
    return 1;
}

