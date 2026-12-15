// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;

typedef struct VObj800CD3E0 VObj800CD3E0;
struct VObj800CD3E0 {
    void **vt;
    u8 pad4[0xc];
    void *unk_10;
    u8 pad14[0x8];
    int unk1c;
    short unk20;
    char unk22;
};

typedef struct {
    u8 data[0x10];
} Buf800CD3E0;

extern char lbl_8046361D[];
extern void *lbl_80557568;
extern int fn_8005631C(void *, int);
extern char *fn_800AEE70(void);
extern void fn_800EBDF8(char *, int);
extern int fn_80050844(void *, int);
extern int fn_8007F5C0(void *, void *, char *);
extern int fn_8012D73C(void *, void *);
extern void *fn_801B4544(void);
extern int fn_801B42AC(void *, void *);
extern void fn_802B6570(char *);
extern int fn_8014CF6C(void *);
extern void *fn_801CBBC4(void);
extern int fn_801CC000(void *, int, short, int);
extern void fn_80231478(void *);
extern void fn_80231484(void *, int);
extern float lbl_80559498;
extern float lbl_805594E8;
int fn_800CD3E0(char *self)
{
    VObj800CD3E0 *obj = (VObj800CD3E0 *)fn_8005631C(lbl_80557568, 1);
    char *banner;
    char *obj2;
    int r;

    if (obj == 0) {
        return 1;
    }
    if (*(signed char *)(self + 0x22) != 0) {
        return 1;
    }
    obj2 = (char *)fn_800AEE70();
    obj2 = *(char **)(obj2 + 0x77e8);
    if (obj2 == 0) {
        return 1;
    }
    banner = lbl_8046361D + 0x9af;
    switch (*(u8 *)(self + 0x18)) {
    case 0:
        ((void (*)(VObj800CD3E0 *, char *, int))obj->vt[0x38 / 4])(obj, banner, 0x10);
        fn_800EBDF8(obj2, 1);
        *(u8 *)(self + 0x18) = *(u8 *)(self + 0x18) + 1;
        break;
    case 1:
        if (!(((float (*)(VObj800CD3E0 *))obj->vt[0x48 / 4])(obj) <= lbl_80559498) ||
            ((float (*)(VObj800CD3E0 *))obj->vt[0x48 / 4])(obj) < lbl_805594E8) {
            goto out;
        }
        if (*(short *)(self + 0x20) == -1) {
            fn_802B6570(lbl_8046361D + 0x9b8);
            r = fn_8014CF6C((void *)obj->unk_10);
            fn_801CC000(fn_801CBBC4(), 0x4b1, (short)r, 0);
        } else {
            u8 buf[0x10];
            unsigned int n;
            int h;

            fn_80231478(buf);
            fn_80231484(buf, 0x85);
            n = *(unsigned int *)buf;
            r = fn_8014CF6C((void *)obj->unk_10);
            h = fn_800B2098(fn_800AEE70(), (int *)&n, 0, (short)r, 0);
            if (h != 0) {
                fn_80050844(obj, 3);
                fn_8007F5C0((char *)obj + 0xc, buf + 4, lbl_8046361D + 3);
                fn_8012D73C((void *)h, buf + 4);
                fn_801B4544();
                if (fn_801B42AC(banner, (void *)h) == 0) {
                    fn_800EBDF8(obj2, 0);
                    return 1;
                }
            }
        }
        if (((int (*)(VObj800CD3E0 *))obj->vt[0x3c / 4])(obj) != 0) {
            fn_800EBDF8(obj2, 0);
            return 1;
        }
        break;
    }
out:
    return 2;
}
