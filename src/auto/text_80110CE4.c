// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

struct Elem {
    char unk[0x4c];
};

struct Arr {
    char pad[0x10];
    struct Elem e[1];
};

struct Obj {
    char pad[0x5a0];
    struct Elem *e;
};

extern int fn_80231890(char *p);
extern char *fn_8023189C(char *p, int i);
extern char *fn_802651A4(char *p);
extern char *fn_8007C1F8(void *a, char *b);
extern void fn_8012D714(char *p, Vec3 *v, float w);
extern void fn_8012E29C(char *p, void *v);
extern void fn_8012E014(char *p);
extern void *fn_800EC4A0(char *p, void *a, int b);
extern void *fn_8007342C(int size, void *heap);
extern void *fn_8007351C(void *p, void *a);
extern void fn_803C7660(int a, int b, int c);
extern void Panic__Q24nw4r2dbFPCciPCce(char *a, int b, char *c, char *d, char *e);
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[];
extern char lbl_805558D8[];
extern char lbl_80466058[];
extern char fn_8012D490[];
extern char dtor_8012D5A8[];
extern void OSReport(char *fmt, ...);
extern void *__construct_new_array(void *p, void *ctor, void *dtor, unsigned int size, unsigned int count);

void fn_80110CE4_placeholder(void) {}

int fn_80110CE4(char *self, char *heap, char *list)
{
    struct Arr *arr;
    char *e;
    char *src;
    Vec3 v;
    Vec3 d;
    int n;
    int i;

    n = 0;
    if (*(int *)(self + 0x36c) != 0) {
        char cnt = (char)fn_80231890(self + 0x368);

        *(char *)(self + 0x59d) = cnt;
        arr = (struct Arr *)fn_8007342C(cnt * 0x4c + 0x10, heap);
        if (arr != 0) {
            arr = (struct Arr *)__construct_new_array(arr, fn_8012D490, dtor_8012D5A8, 0x4c, cnt);
        }
        fn_8007351C(arr, heap);
        fn_803C7660(0, 0, 0);
        *(struct Arr **)(self + 0x5a0) = arr;
        for (i = 0; i < *(unsigned char *)(self + 0x59d); i++) {
            e = fn_8023189C(self + 0x368, (unsigned short)i);
            src = fn_8007C1F8(list, e);
            if (src != 0) {
                if (src == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225,
                                               lbl_80554F24, lbl_805558D8);
                }
                v.x = *(float *)(src + 0x38);
                v.y = *(float *)(src + 0x3c);
                v.z = *(float *)(src + 0x40);
                fn_8012E29C((char *)&arr->e[n], self + 0xc);
                d = v;
                fn_8012D714((char *)&arr->e[n], &d, *(float *)(e + 0x24));
                n++;
            } else {
                OSReport(lbl_80466058, e);
            }
        }
        fn_800EC4A0(self + 0xc, *(struct Arr **)(self + 0x5a0), n);
    }
    (*(void (**)(char *))(*(char **)self + 0x244))(self);
    if (fn_802651A4(self) != 0) {
        struct Arr *a = *(struct Arr **)(self + 0x5a0);

        for (i = 0; i < n; i++) {
            fn_8012E014((char *)&a->e[i]);
        }
    }
    return n;
}
