// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int a;
    int b;
    int c;
} Vec3i;

extern char lbl_80472D8F[];
int fn_801CC77C(void *out);
int fn_800826D4(int *p);
void fn_80083254(void *a, int b, int c, int d, void *e);
void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *a, void *b);
int fn_80084044(void *p);
void OSReport(const char *fmt, ...);
#pragma use_lmw_stmw on
int fn_801CC8CC(int a, int b, int *c, int *d, int e)
{
    int v;
    int src[3];
    int dst;
    int mid[3];
    int out;

    v = fn_801CC77C(&dst);
    if (v != 0) {
        src[0] = c[0];
        src[1] = c[1];
        src[2] = c[2];
        fn_80083254(&mid, fn_800826D4(src), b, e, src);
        __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase((void *)(v + 4), &mid);
        if (fn_80084044((void *)v) != 0) {
            *d = dst;
            return 1;
        }
    }
    if (d != 0) {
        *d = -1;
    }
    OSReport(lbl_80472D8F + 0x18);
    return 0;
}
