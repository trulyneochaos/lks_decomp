// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_800AEE70(void);
extern int fn_800B3E78(char *p, unsigned int i);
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

static inline int has_valid(Obj80261B64 *self)
{
    Obj80261B64 *found = 0;
    unsigned int i;
    unsigned short r;
    unsigned short a;

    if (*(int *)((char *)self + 0x5ec) == 0) {
        return 0;
    }
    for (i = 0; i < 0x40; i++) {
        Obj80261B64 *p = (Obj80261B64 *)fn_800B3E78((void *)fn_800AEE70(), i);
        if (p != 0) {
            a = self->vt->getId(self);
            if (a == p->vt->getId(p) && fn_80231BAC(*(unsigned short *)((char *)p + 0x658)) != 0) {
                found = p;
                break;
            }
        }
    }
    if (found != 0) {
        r = fn_8023146C((char *)self + 0x5ec);
        return r != (unsigned short)0xffff;
    }
    return 0;
}
