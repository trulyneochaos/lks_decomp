// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    float value;
} Arg;

typedef struct {
    int type;
    int pad;
    float value;
} VecArg;

typedef struct {
    int pad[4];
} V4;

typedef struct {
    void *vtable;
} Obj;

typedef void (*VtableFn)(void *, void *);

#pragma cplusplus on
struct VObj {
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    virtual void v14(void *vec) = 0;
};
#pragma cplusplus reset

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473358[4];
extern float lbl_8055BED4;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_80122A28(void *self, void *arg, int n);

int fn_801D9C88(Arg *args, Obj *self)
{
    float v0, v1, v2;
    float vec[3];
    char lbl_80[64];
    char __s[64];
    char fmt[64];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    Obj *o;
    if (args[0].type == 1) {
        v0 = args[0].value;
    } else {
        *(V4 *)names0 = *(V4 *)lbl_80473358;
        sprintf(lbl_80, lbl_8049D6D8, names0[args[0].type], names0[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, lbl_80);
        }
        OSReport(lbl_8049D6C8, lbl_80);
        OSReport(lbl_80555040);
        v0 = lbl_8055BED4;
    }
    if (args[1].type == 1) {
        v1 = args[1].value;
    } else {
        *(V4 *)names1 = *(V4 *)lbl_80473358;
        sprintf(__s, lbl_8049D6D8, names1[args[1].type], names1[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, __s);
        }
        OSReport(lbl_8049D6C8, __s);
        OSReport(lbl_80555040);
        v1 = lbl_8055BED4;
    }
    if (args[2].type == 1) {
        v2 = args[2].value;
    } else {
        *(V4 *)names2 = *(V4 *)lbl_80473358;
        sprintf(fmt, lbl_8049D6D8, names2[args[2].type], names2[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, fmt);
        }
        OSReport(lbl_8049D6C8, fmt);
        OSReport(lbl_80555040);
        v2 = lbl_8055BED4;
    }
    vec[0] = v0;
    vec[1] = v1;
    vec[2] = v2;
    if (fn_80122A28(args, self, 4) == 0) {
        return 0;
    }
    o = *(Obj **)((char *)args + 0x10);
    ((void (*)(Obj *, void *))((char *)(*(void ***)o)[5]))(o, (void *)vec);
    return 1;
}
