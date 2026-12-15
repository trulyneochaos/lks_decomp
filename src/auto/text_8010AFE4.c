// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3f { float x; float y; float z; } Vec3f;
typedef struct V0AAD0 { float x; float z; } V0AAD0;

#pragma use_lmw_stmw on

extern int fn_8010CA34(unsigned char *self, float *p);
extern void fn_8010E0C4(void *self, Vec3f *v);
extern int fn_8010DCB4(char *self, Vec3f *pos, int *out, int a3);

#pragma use_lmw_stmw on
int fn_8010AFE4(char *self, Vec3f *v, int *out, int flags)
{
    V0AAD0 p;
    Vec3f v2;
    char *hit;
    unsigned int i;
    int off;
    int total;
    int n;

    p.x = v->x;
    p.z = v->z;
    v2 = *v;
    hit = 0;
    total = 0;
    for (i = 0, off = 0; i < *(unsigned int *)self; i++, off += 0x140) {
        if (*(int *)(*(char **)(self + 4) + off + 0x14) != 0 &&
            fn_8010CA34((unsigned char *)(*(char **)(self + 4) + off), (float *)&p) != 0) {
            hit = *(char **)(self + 4) + i * 0x140;
            break;
        }
    }
    if (hit != 0)
        fn_8010E0C4(hit, &v2);
    if (hit != 0) {
        *out = (int)hit;
        return 1;
    }
    n = 0;
    for (i = 0; i < *(unsigned int *)self; i++, off += 0x140) {
        if (*(int *)(*(char **)(self + 4) + off + 0x14) != 0) {
            n = fn_8010DCB4(*(char **)(self + 4) + off, &v2, out + total, flags);
            flags -= n;
            total += n;
            if (flags == 0)
                break;
        }
    }
    return total;
}
