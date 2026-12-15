// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_800AEE70(void);
extern int fn_800B3E78(void *p, unsigned int i);
extern int fn_80231BAC(unsigned int flags);
extern unsigned short fn_8023146C(void *p);
extern void fn_80344094(void *dst, void *src);
extern void fn_803440F4(void *self);
extern void fn_800ED35C(char *self, void *p, float a, float b);
extern float lbl_8055CB14;

typedef struct VT80261B64 VT80261B64;
typedef struct Obj80261B64 Obj80261B64;

struct VT80261B64 {
    char pad[0x23c];
    unsigned short (*getId)(Obj80261B64 *);
};

struct Obj80261B64 {
    VT80261B64 *vt;
};

#define vcall_getId(p) (((VT80261B64 *)(p)->vt)->getId((Obj80261B64 *)(p)))

static inline int has_valid(Obj80261B64 *self)
{
    Obj80261B64 *found;
    unsigned int i;
    int ret;
    if ((unsigned int)(*(int *)((char *)self + 0x214) + 0x10000) == 0xffff) {
        return 0;
    }
    if (*(int *)((char *)self + 0x5ec) == 0) {
        ret = 0;
    } else {
        found = 0;
        for (i = 0; i < 0x40; i++) {
            Obj80261B64 *p = (Obj80261B64 *)fn_800B3E78((void *)fn_800AEE70(), i);
            if (p != 0) {
                unsigned short a = vcall_getId(self);
                unsigned short b = vcall_getId(p);
                if (a == b && fn_80231BAC(*(unsigned short *)((char *)p + 0x658)) != 0) {
                    found = p;
                    break;
                }
            }
        }
        if (found != 0) {
            ret = fn_8023146C((char *)self + 0x5ec) != 0xffff;
        } else {
            ret = 0;
        }
    }
    return ret;
}

#pragma cplusplus on
extern "C" void fn_80261B64(char *arg0, Obj80261B64 *self)
{
    struct { int a, b, c; } tmp;
    void *p;
    float f;

    if (has_valid(self)) {
        fn_80344094(&tmp, (void *)self);
        p = &tmp;
    } else {
        tmp.a = *(int *)((char *)self + 0x50c);
        tmp.b = *(int *)((char *)self + 0x510);
        tmp.c = *(int *)((char *)self + 0x514);
        p = &tmp;
    }
    if (has_valid(self)) {
        fn_803440F4((void *)self);
    }
    fn_800ED35C(arg0, p, *(float *)((char *)self + 0x654), lbl_8055CB14);
}
