// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern int fn_80231BAC(unsigned short);
extern unsigned int fn_8023146C(void *);
extern void *fn_80343FE4(void *, char *);
extern float fn_80344044(char *);
extern void fn_800ED35C(char *, void *, float, float);
extern float lbl_8055CB14;
extern float lbl_8055CB54;

typedef struct VObj VObj;
typedef struct VTbl {
    char pad[0x23c];
    unsigned short (*f23c)(VObj *);
} VTbl;
struct VObj {
    VTbl *vt;
};

static inline unsigned short vc(char *o)
{
    return ((VObj *)o)->vt->f23c((VObj *)o);
}

static inline int has_valid(char *o)
{
    char *found;
    unsigned int i;
    unsigned short r;
    int ret;
    if (*(int *)(o + 0x5ec) == 0) {
        ret = 0;
    } else {
        found = 0;
        for (i = 0; i < 0x40; i++) {
            char *p = fn_800B3E78(fn_800AEE70(), i);
            if (p != 0) {
                unsigned short a = vc(o);
                if (a == vc(p) && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
                    found = p;
                    break;
                }
            }
        }
        if (found != 0) {
            r = fn_8023146C(o + 0x5ec);
            return r != (unsigned short)0xffff;
        }
        ret = 0;
    }
    return ret;
}

void fn_80261DA8(char *self, char *arg)
{
    int tmp[3];
    int *p;
    float f;
    if (has_valid(arg)) {
        fn_80343FE4(tmp, arg);
        p = tmp;
    } else {
        tmp[0] = *(int *)(arg + 0x644);
        tmp[1] = *(int *)(arg + 0x648);
        tmp[2] = *(int *)(arg + 0x64c);
        p = tmp;
    }
    if (has_valid(arg)) {
        f = fn_80344044(arg);
    } else {
        f = *(float *)(arg + 0x650);
        if (lbl_8055CB14 == f) {
            f = lbl_8055CB54;
        }
    }
    fn_800ED35C(self, p, f, lbl_8055CB14);
}
