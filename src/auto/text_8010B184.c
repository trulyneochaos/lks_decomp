// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3f { float x; float y; float z; } Vec3f;
typedef struct Vector { float x; float y; float z; } Vector;

extern int fn_8010CA34(unsigned char *self, float *p);
extern void fn_8010E0C4(void *self, Vec3f *v);
extern unsigned int fn_8010CF4C(unsigned char *self, short depth, unsigned char **list, unsigned int *count, unsigned int *limit);

int fn_8010B184(unsigned char *self, float *v, unsigned char **a, unsigned int *out)
{
    Vec3f v2;
    Vec3f t;
    unsigned char *p;
    signed char *vptr;
    int i;

    t = *(Vec3f *)v;
    v2.x = t.x;
    v2.y = t.z;
    p = 0;
    for (i = 0; i < *(unsigned int *)self; i++) {
        if (*(int *)(*(unsigned char **)(self + 4) + i * 0x140 + 0x14) != 0 &&
            fn_8010CA34(*(unsigned char **)(self + 4) + i * 0x140, (float *)&v2) != 0)
            break;
    }
    if (p != 0)
        fn_8010E0C4(p, &v2);
    if (out == 0) {
        vptr = 0;
        if (vptr == 0)
            return 0;
    }
    *out = 0;
    fn_8010CF4C(self, 1, a, out, (unsigned int *)a);
    return *out;
}
