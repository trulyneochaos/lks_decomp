// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;
typedef struct Blob { int a, b, c; } Blob;

extern int fn_8023186C(void *);
extern int fn_80119A10(char *);
extern void fn_800728C0(void *);
extern void fn_8018B8DC(void *);
extern int fn_800728E4(void *, int, int, int);
extern int fn_802647E8(char *, unsigned short, void *, float);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void fn_803461B0(void *, int);
extern void fn_800B3B5C(void *, int);
extern void fn_800EC670(void *);
extern char lbl_8055A2B4[];
int fn_80111040(char *self, void *obj)
{
    signed char c = *(signed char *)(self + 0x732);
    int flags = fn_8023186C(self + 0x368) << 10;
    int id;
    int r;

    if (c == 3) {
        flags += fn_80119A10(self);
    }
    fn_800728C0(self + 0x51c);
    *(int *)(self + 0x540) = 0;
    fn_8018B8DC(self + 0x544);
    if (((int (*)(void *, int))(*(void ***)obj)[3])(obj, flags) == 0) {
        return 0;
    }
    fn_800728E4(self + 0x51c, flags, 1, 1);
    *(char **)(self + 0x820) = self + 0x51c;
    *(int *)(self + 0x330) = -1;
    if (*(unsigned short *)(self + 0x6b2) == 0xffff) {
        r = 1;
    } else {
        Vec v;
        v.x = *(float *)(self + 0x4b4);
        v.y = *(float *)(self + 0x4b8);
        v.z = *(float *)(self + 0x4bc);
        id = fn_802647E8(self, *(unsigned short *)(self + 0x6b2), &v, *(float *)(self + 0x4c4));
        r = id;
        *(int *)(self + 0x330) = id;
        if ((unsigned int)(id + 1) == 0xffff) {
            r = 0;
        } else {
            void *o = fn_800B3CE4(fn_800AEE70(), id);
            r = (int)o;
            if (o != 0) {
                Vec v2;
                fn_803461B0((char *)o + 0x5d8, 0x15);
                v2.x = 9999.9f;
                v2.y = 9999.9f;
                v2.z = 9999.9f;
                ((void (*)(void *, Vec *))(*(void ***)o)[5])(o, &v2);
                *(char *)(self + 0x35d) = 0;
                *(float *)((char *)o + 0x65c) = *(float *)(self + 0x65c);
                *(float *)((char *)o + 0x660) = *(float *)(self + 0x660);
                r = 1;
            }
        }
    }
    if (r == 0) {
        fn_800B3B5C(fn_800AEE70(), *(int *)(self + 0x330));
        return 0;
    }
    fn_800EC670(self + 0xc);
    return 1;
}
