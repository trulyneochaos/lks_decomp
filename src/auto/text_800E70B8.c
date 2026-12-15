// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad00[0x18];
    void (*f18)(void *, void *);
    void (*f1c)(void *, void *);
    void (*f20)(void *, void *);
} Vtbl;

typedef struct {
    Vtbl *vt;
} Obj;

extern void *lbl_80557568;
extern float lbl_80559E60;
extern void **fn_80056288(void *);
extern int fn_800BA62C(void);
extern void *fn_800BA5C8(char *);
extern void *fn_800A0904(char *, void *);
extern int fn_8009FE70(void **);
extern void *fn_8009FEA4(char *);
extern void fn_800BA6CC(char *, unsigned int);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_8008FBA8(void *, void *);
extern void dtor_8004B6C8(void *, int);
extern void fn_800BC038(char *, int, short, int);

void fn_800E70B8(char *self)
{
    Obj *obj;
    void *entry;
    short cmp;
    void *p;
    char *e;
    char *heap;
    char buf[0xb0];
    char v1[0x10];
    char v2[0x8];
    Obj *obj2;
    Obj *ep;

    obj = (Obj *)fn_80056288(lbl_80557568);
    if ((unsigned int)fn_800BA62C() != 1) {
        obj->vt->f18(obj, v1);
        obj->vt->f20(obj, v2);
    }
    fn_800BA5C8(buf);
    *(Obj **)(buf + 0x24) = obj;
    *(float *)(buf + 0x28) = lbl_80559E60;
    *(int *)(buf + 0x20) = 0;
    ep = (Obj *)fn_800A0904(self + 0x16c0, buf);
    obj2 = ep;
    if (obj2 != 0) {
        if (fn_8009FE70((void **)obj2) == 1) {
            char *o = (char *)fn_8009FEA4((char *)obj2);
            fn_800BA6CC(buf, *(unsigned int *)(*(char **)(o + 0x3bc)));
        }
    }
    heap = self + 0x1614;
    if (*(unsigned char *)(self + 0x1648) != 0) {
        p = fn_800733DC(0xb0, heap + 0x10);
        if (p != 0) {
            *(Obj **)(buf + 0x24) = (Obj *)(heap + 0x10);
            fn_8007347C(p, heap + 0x10);
        }
        fn_803C7660(0, 0, 0);
        if (p != 0) {
            memcpy(p, buf, 0xb0);
            fn_8008FBA8(heap, p);
        }
    }
    cmp = 0;
    dtor_8004B6C8(buf, cmp);
    if (*(short *)(self + 0x94) > 0)
        fn_800BC038(*(char **)(self + 0x90), *(short *)(self + 0x88), (short)*(unsigned short *)(self + 0x8c), 2);
}
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
