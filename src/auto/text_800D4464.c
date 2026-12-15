// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec;

extern char lbl_8046361D[];
extern char lbl_804AB610[];
extern float lbl_80559488;
extern float lbl_80559B68;
extern float lbl_80559B6C;
extern void OSReport(const char *, ...);
extern void *fn_80182810(void);
extern void *fn_8018298C(void *, short);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8020E10C(void *);
extern void fn_8020E120(void *);
extern void fn_802B2FCC(void *, void *, void *, short);
extern void fn_802B3068(void *, float);
extern void fn_802B301C(void *, int);
extern void *fn_8007E62C(void *);
extern void fn_8031E5A0(void *, int);
extern int fn_8020E4F8(void *);
extern double fn_803D4D38(float, float);
extern void PSVECNormalize(float *, float *);
void fn_800D4464(char *self, short id, void *heap, int *a, short count)
{
    void *res;
    char *obj;
    Vec v;
    Vec w;
    int i;

    *(short *)(self + 0x22) = id;
    res = fn_8018298C(fn_80182810(), *(short *)(self + 0x22));
    if (res == 0) {
        self[0x18] = 5;
        OSReport(lbl_8046361D + 0xccf);
        goto out;
    }
    obj = fn_800733DC(0x14, heap);
    if (obj != 0) {
        *(char **)obj = lbl_804AB610;
        *(void **)(obj + 4) = self;
        fn_8020E10C(obj + 8);
        fn_8020E120(obj + 8);
        *(float *)(obj + 0x10) = lbl_80559488;
    }
    {
        void *tmp = self;
        (void)tmp;
    }
    fn_8007347C(obj, heap);
    fn_803C7660(0, 0, 0);
    *(void **)(self + 0x34) = obj;
    fn_802B2FCC(obj, res, heap, count);
    ((void (*)(void *, void *, int))((void **)(*(void **)res))[8])(res, (char *)&w, *a);
    v.x = w.x;
    v.y = w.y;
    v.z = w.z;
    PSVECNormalize((float *)&v, (float *)&v);
    fn_802B3068(*(void **)(self + 0x34), lbl_80559B6C * (float)((float)fn_803D4D38(v.x, v.z) - lbl_80559B68));
    for (i = 0; i < count; i++) {
        fn_802B301C(*(void **)(self + 0x34), a[i]);
    }
    obj = fn_8007E62C(res);
    fn_8031E5A0(obj, 2);
    *(short *)(obj + 0x126) = fn_8020E4F8((char *)*(void **)(self + 0x34) + 8);
    *(void **)(obj + 0x120) = *(void **)(self + 0x34);
    self[0x18] = 0;
out:;
}
