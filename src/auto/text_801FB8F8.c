// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80473A48[];
extern char lbl_80473AA8[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *p, void *q);
typedef struct Obj_801FB8F8 Obj_801FB8F8;
struct Obj_801FB8F8 {
    char vtable[0x23c];
    unsigned long (*vf)(struct Obj_801FB8F8 *);
};
typedef struct Obj_801FB8F8 Obj_801FB8F8;
typedef struct { void *p[4]; } T4_801FB8F8;

typedef struct {
    int type;
    float value;
} Arg_801FB8F8;

int fn_801FB8F8(Arg_801FB8F8 *self)
{
    char *obj;
    char *str;
    int i;
    char *names[4];
    char buf[64];
    unsigned long r;
    Obj_801FB8F8 *o;

    if (self->type == 0) {
        str = *(char **)&self->value;
    } else {
        i = self->type;
        names[0] = *(char **)(lbl_80473A48 + 0);
        names[1] = *(char **)(lbl_80473A48 + 4);
        names[2] = *(char **)(lbl_80473A48 + 8);
        names[3] = *(char **)(lbl_80473A48 + 12);
        sprintf(buf, lbl_8049D6D8, names[i], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        str = 0;
    }
    obj = fn_800B3CE4((char *)fn_800AEE70(), str);
    if (obj == 0) {
        OSReport(lbl_80473AA8, str);
    }
    r = 0x10000;
    r--;
    if (obj != 0) {
        o = (Obj_801FB8F8 *)obj;
        r = o->vf(o);
    }
    i = 0;
    if (*(int *)((char *)self + 8) == 3) {
        if (*(int *)((char *)self + 0xc) != 0) {
            i = 1;
        }
    }
    if (i != 0) {
        int *p = *(int **)((char *)self + 0xc);
        if (*p == 0) {
            *(unsigned int *)(p + 1) = r & 0xffff;
        }
    }
    return 1;
}
