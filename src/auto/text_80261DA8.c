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

static inline unsigned short vc(char *o)
{
    return ((unsigned short (*)(char *))(*(void ***)o)[0x23c / 4])(o);
}

static inline int has_valid(char *o)
{
    char *found;
    int i;
    unsigned int r;
    if (*(int *)(o + 0x5ec) == 0) {
        return 0;
    }
    found = 0;
    for (i = 0; i < 0x40; i++) {
        char *p = fn_800B3E78(fn_800AEE70(), i);
        if (p != 0 && vc(o) == vc(p) && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
            found = p;
            break;
        }
    }
    if (found == 0) {
        return 0;
    }
    r = fn_8023146C(o + 0x5ec) & 0xffff;
    return r != 0xffff;
}
