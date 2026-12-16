// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int kind;
    void *field4;
    int type;
    float value;
} MArg;

typedef struct {
    void *p[4];
} MNames4;

extern MNames4 lbl_80473900;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BFC8;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80122A28(void *, int, int);
extern void *fn_800EC870(void *, int);

#pragma push
#pragma always_inline
static inline void argErr(int type)
{
    char buf[0x60];
    MNames4 names;
    names = lbl_80473900;
    sprintf(buf, lbl_8049D6D8, names.p[type], names.p[1]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static inline int getArgI(MArg *a, int ok)
{
    if (a->kind == ok) {
        return *(int *)&a->field4;
    }
    argErr(a->kind);
    return 0;
}

static inline float getArgF(MArg *a, int ok)
{
    if (a->kind == ok) {
        return a->value;
    }
    argErr(a->kind);
    return lbl_8055BFC8;
}

int fn_801F9410(MArg *args, int n)
{
    void *handle;
    int *a1;

    if (n <= 0 && n >= 4) {
        return 0;
    }
    handle = fn_80122A28(args, n, 4);
    if (handle == 0) {
        return 0;
    }
    a1 = (int *)((char *)handle + (int)fn_800EC870(handle, getArgI(&args[2], 0)) * 8);
    if (a1 == 0) {
        return 0;
    }
    switch (a1[0]) {
    case 0:
        a1[1] = getArgI(&args[0], 0);
        break;
    case 1:
        *(float *)&a1[1] = getArgF(&args[0], 1);
        break;
    case 2:
        a1[1] = getArgI(&args[0], 2);
        break;
    }
    return 1;
}
