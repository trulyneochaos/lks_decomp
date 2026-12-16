// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma dont_inline on
typedef unsigned char u8;

typedef struct VObj800CD9D0 VObj800CD9D0;
struct VObj800CD9D0 {
    void **vt;
};

extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern int fn_80050844(void *, int);
extern char lbl_8046361D[];
extern void dtor_800CDE40(void *, int);
extern char *fn_800CDEF8(char *);
extern char *fn_80059AB4(void);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(void);
extern void *memcpy(void *, const void *, unsigned long);
extern int fn_8008FBA8(void *, void *);
extern void *fn_8008FB58(void *, int);
extern int fn_800CDF8C(void *);
extern void fn_800CDFA4(void *, int);
extern int fn_8004F268(void);
extern float lbl_805594E8;
extern float lbl_80559720;

int fn_800CD9D0(char *self)
{
    VObj800CD9D0 *obj;
    char *p;
    void *node;
    char buf[0x28];

    obj = (VObj800CD9D0 *)fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    if (obj == 0) {
        return 1;
    }
    switch (*(u8 *)(self + 0x18)) {
    case 0:
        ((void (*)(VObj800CD9D0 *, char *, int))obj->vt[0x38 / 4])(obj, lbl_8046361D + 0x9c2, 0);
        fn_80050844(obj, 3);
        fn_800CDEF8(buf);
        *(int *)(buf + 0x24) = *(int *)(self + 0x24);
        {
            char *g = fn_80059AB4();
            if (*(unsigned char *)(g + 0x1680) == 0) {
                p = 0;
            } else {
                p = (char *)fn_800733DC(0x2300, g + 0x165c);
                if (p == 0) {
                    fn_8007347C(p, g + 0x165c);
                } else {
                    fn_800CDEF8(buf);
                }
                fn_803C7660();
                if (p == 0) {
                    p = 0;
                } else {
                    memcpy(p, buf, 0x2300);
                    *(int *)(self + 0x28) = fn_8008FBA8(g + 0x164c, p);
                    *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
                }
            }
        }
        dtor_800CDE40(buf, -1);
        break;
    case 2:
        p = fn_8008FB58(fn_80059AB4() + 0x164c, *(int *)(self + 0x28));
        if (p == 0) {
            dtor_800CDE40(buf, -1);
            return 1;
        }
        if (fn_800CDF8C(self)) {
            fn_800CDFA4(p, *(int *)(self + 0x20));
        }
        *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
        dtor_800CDE40(buf, -1);
        break;
    case 0xa:
        if (((int (*)(VObj800CD9D0 *))obj->vt[0x3c / 4])(obj) != 0) {
            ((void (*)(VObj800CD9D0 *, char *, int))obj->vt[0x38 / 4])(obj, lbl_8046361D + 0x9cb, 0);
        }
        if (((int (*)(VObj800CD9D0 *))obj->vt[0x3c / 4])(obj) != 0) {
            ((void (*)(VObj800CD9D0 *, char *, int))obj->vt[0x38 / 4])(obj, lbl_8046361D + 0x9d7, 0);
        }
        fn_800CDFA4(p, 0);
        *(u8 *)(self + 0x18) = 0xa;
        dtor_800CDE40(buf, -1);
        break;
    case 0xc:
        if (((int (*)(VObj800CD9D0 *))obj->vt[0x3c / 4])(obj) != 0) {
            ((void (*)(VObj800CD9D0 *, char *, int))obj->vt[0x38 / 4])(obj, lbl_8046361D + 0x9dd, 0);
        }
        *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
        dtor_800CDE40(buf, -1);
        break;
    case 0xe:
        if (fn_8004F268() == 0x17) {
            if (((float (*)(VObj800CD9D0 *))obj->vt[0x48 / 4])(obj) <= lbl_805594E8) {
                *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
            }
        } else {
            if (((float (*)(VObj800CD9D0 *))obj->vt[0x48 / 4])(obj) <= lbl_80559720) {
                *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
            }
        }
        dtor_800CDE40(buf, -1);
        break;
    case 0xf:
        p = fn_8008FB58(fn_80059AB4() + 0x164c, *(int *)(self + 0x28));
        if (p == 0) {
            dtor_800CDE40(buf, -1);
            return 1;
        }
        *(u8 *)(p + 0x18) = 0xa;
        *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
        dtor_800CDE40(buf, -1);
        break;
    case 0x32:
        if (((int (*)(VObj800CD9D0 *))obj->vt[0x3c / 4])(obj) != 0) {
            return 1;
        }
        dtor_800CDE40(buf, -1);
        break;
    }
    return 0;
}
