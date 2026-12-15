// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef struct VObj { char *vt; } VObj;
extern char *fn_8012D790(void *);
extern int fn_800EC478(void *);
extern int fn_800ECBCC(void *, int);
extern int fn_800ECDAC(void *);
extern unsigned short fn_80231794(void *);
extern void *fn_800EBFA8(void *, void *, float *);
extern void fn_8012E034(void *, void *);
extern void fn_8012D810(void *, void *);
extern void fn_8012E020(void *, void *);
extern void fn_8012DB54(void *, void *);
extern const float lbl_80559438;
void fn_800B21E4(int self, void *arg)
{
    unsigned int off;
    void *found;
    unsigned int i;
    VObj *p;
    float best;
    float d;

    found = 0;
    i = 0;
    off = 0;
    best = lbl_80559438;
    for (; i < 0x5f; i++, off += 4) {
        void *r;
        p = *(VObj **)(*(char **)(self + 0x77f4) + off);
        if (p == 0)
            continue;
        if (((int (*)(void *))*(void **)(p->vt + 0x78))(p) != 0)
            continue;
        if (fn_800EC478(p) != 0)
            continue;
        if (fn_800ECBCC(p, 1) != 0)
            continue;
        if ((fn_80231794(fn_8012D790(arg) + 0x10) & fn_800ECDAC(p)) == 0)
            continue;
        if ((fn_80231794(fn_8012D790(arg) + 0x10) & 1) == 0
            && ((short (*)(void *))*(void **)(p->vt + 0x24))(p) == *(short *)(fn_8012D790(arg) + 8))
            continue;
        r = fn_800EBFA8(p, arg, &d);
        if (r != 0 && d < best) {
            found = r;
            best = d;
        }
    }
    if (found != 0) {
        fn_8012E034(arg, found);
        fn_8012D810(found, arg);
        fn_8012E020(found, arg);
        fn_8012DB54(found, arg);
    }
}
