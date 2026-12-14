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

extern void fn_800728C0(void *);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_800728E4(void *, void *, int, int);
extern void *fn_8010D098(void *);
extern void dtor_8005EAF8(void *);
extern void fn_8010D210(Rect *dst, Extra *src);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);

