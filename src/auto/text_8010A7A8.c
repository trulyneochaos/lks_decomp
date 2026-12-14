// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma use_lmw_stmw on

typedef struct {
    int width;
    int height;
    unsigned short u0;
    unsigned short u1;
    unsigned short u2;
    unsigned short u3;
    int i0;
    int i1;
    int i2;
} Rect;

typedef struct {
    int count;
    Rect *rects;
    int unk8;
} ObjA7A8;

typedef struct {
    Rect r;
    int extra[3];
} Extra;

typedef struct {
    struct tk;
    void *f0;
    void *f1;
    void *f2;
    void *f3;
    void *f4;
} VtObj;

typedef void *(*AllocFn)(void *, int);

extern void fn_800728C0(void *);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_800728E4(void *, void *, int, int);
extern void *fn_8010D098(void *);
extern void dtor_8005EAF8(void *);
extern void fn_8010D210(Rect *dst, Extra *src);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);

int fn_8010A7A8(ObjA7A8 *self, void *heap, void *list)
{
    int i;
    void *mem;
    Extra tmp;
    Extra *e;

    if (list == 0)
        return 0;
    *(int *)self = *(int *)list;
    fn_800728C0((char *)self + 8);
    if (self->count != 0) {
        mem = fn_8007342C(self->count * 0x140 + 0x10, heap);
        if (mem != 0)
            mem = __construct_new_array(mem, (void *)fn_8010D098, (void *)dtor_8005EAF8, 0x140, self->count);
        fn_8007351C(mem, heap);
        fn_803C7660(0, 0, 0);
        self->rects = mem;
    }
    fn_800728E4((char *)self + 8,
                (*(void *(*)(void *, int))(*(char **)heap + 0x20))(heap, 0x4800),
                0x4800, 1);
    e = (Extra *)((char *)list + 0x10);
    for (i = 0; (unsigned int)i < (unsigned int)self->count; i++) {
        tmp = *e;
        fn_8010D210((Rect *)((char *)self->rects + i * 0x140), &tmp);
        e++;
    }
    return 1;
}
