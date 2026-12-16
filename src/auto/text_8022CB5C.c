// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj8022CB5C Obj8022CB5C;
typedef struct { void (*fn[0x30])(Obj8022CB5C *); } Vt8022CB5C;
struct Obj8022CB5C { Vt8022CB5C *vt; };
extern char lbl_80476380[];
extern char lbl_804D8578[];
extern float lbl_8055C878;
extern float lbl_8055C87C;
extern int fn_8022AEF0(void *);
extern void fn_8022AF10(void *, int);
extern int fn_8022AF44(void *);
extern void *fn_80166698(void);
extern void *fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, void *);
extern int fn_80164D88(void *, int, void *, int, float);
extern int fn_80164EB8(void *, int);
extern void fn_80164C74(void *, int, float);
extern int fn_80079CF8(void *, int, int);
extern void *fn_802E3F4C(int, int);
extern void fn_8019DE18(void);
extern void fn_8019DE28(void);
extern void fn_8019DEB0(void);
extern void fn_8019DEEC(void);
extern char *fn_8005FE94(int);
extern int fn_8016CDD8(void *);
extern void fn_8016CDE0(void *, int);
extern void *fn_800604D0(void);
extern unsigned int fn_8016C634(void *, int, int);
extern void fn_802B678C(void *);
extern unsigned int fn_8012EDDC(void);
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_801C66E4(void *);
extern char *fn_801C7C0C(void);
extern void fn_801C2FC8(void *, void *);

int fn_8022CB5C(char *self)
{
    char buf[0x80];
    void *m;
    int dir;
    int id;
    int flag;
    char *base;
    char *o;
    unsigned int r;

    if (fn_8022AEF0(self) == 0)
        return -1;
    m = fn_80166CB8(fn_80166698(), 0x7a);
    if (m != 0) {
        switch ((unsigned char)self[0x1ca1]) {
        case 0:
            self[0x1ca1] = 1;
            fn_80164BD8(m, 1, lbl_80476380);
            fn_80164D88(m, 0, lbl_80476380, 1, lbl_8055C87C);
            break;
        case 1:
            if (fn_80164EB8(m, 0) != 0) {
                fn_80164D88(m, 2, lbl_80476380, 0, lbl_8055C87C);
                self[0x1ca1] = 2;
            }
            break;
        case 2:
            dir = 0;
            if (fn_8022AEF0(self) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                fn_80164C74(m, 1, lbl_8055C878);
                fn_80164D88(m, 1, lbl_80476380, 1, lbl_8055C87C);
                fn_8019DE18();
                self[0x1ca1] = 3;
            } else if (fn_802E3F4C(0, 3) != 0) {
                fn_8019DEEC();
                dir = 1;
            } else if (fn_802E3F4C(0, 2) != 0) {
                fn_8019DEB0();
                dir = -1;
            } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
                fn_8019DE28();
                *(short *)(self + 0xc) = 1;
            }
            fn_8022AF10(self, dir);
            break;
        case 3:
            if (fn_80164EB8(m, 1) != 0) {
                flag = (unsigned char)self[0x1820];
                id = -1;
                base = fn_8005FE94(0);
                if ((unsigned char)self[0x1820] != 0) {
                    if (fn_8022AF44(self) == 0) {
                        if ((unsigned int)fn_8016CDD8(base + 0x32a4c) >= *(unsigned int *)(self + 0x1818)) {
                            fn_8005FE94(0);
                            if (fn_8016C634(fn_800604D0(), *(int *)(self + 0x181c), 0) == 1) {
                                fn_802B678C(lbl_80476380 + 0xa);
                                fn_8016CDE0(base + 0x32a4c, -*(int *)(self + 0x1818));
                                r = fn_8012EDDC();
                                id = r % 3;
                            } else {
                                fn_802B678C(lbl_80476380 + 0x14);
                            }
                        } else {
                            fn_802B678C(lbl_80476380 + 0x14);
                            r = fn_8012EDDC();
                            id = r % 3 + 6;
                        }
                    } else {
                        r = fn_8012EDDC();
                        id = r % 3 + 3;
                    }
                }
                if (id >= 0) {
                    memcpy(buf, self + id * 0x80 + 0x1821, 0x80);
                }
                ((void (*)(void *))((void **)(*(void **)self))[0x18 / 4])(self);
                if (*(void **)(self + 0x1810) != 0) {
                    fn_801C66E4(*(void **)(self + 0x1810));
                    ((void (*)(void *))((void **)(*(void **)(*(char **)(self + 0x1810))))[0x48 / 4])(*(void **)(self + 0x1810));
                    *(void **)(self + 0x1810) = 0;
                }
                ((void (*)(void *))((void **)(*(void **)(self + 0x20)))[0x48 / 4])(self + 0x20);
                if (flag != 0 && id >= 0) {
                    o = *(char **)(fn_801C7C0C() + 0x18);
                    ((void (*)(void *, int))((void **)(*(void **)o))[0x10 / 4])(o, 0);
                    fn_801C2FC8(o, buf);
                }
                self[0x1ca1] = 0;
                return fn_8022AF44(self);
            }
            break;
        }
    }
    return -1;
}
