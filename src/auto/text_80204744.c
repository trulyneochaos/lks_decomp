// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    float unk4;
} Obj;

extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
extern void *fn_80122A28(void *, int);
extern void *lbl_805575D8;
extern void (*lbl_805575DC)(const char *);
extern const char *lbl_80555040;
extern const char **lbl_80473A48;
extern float lbl_8055C00C;
int fn_80204744(Obj *arg)
{
    char buf[0x48];
    int result;
    void (*cb)(const char *);
    const char **tbl;
    const char *names[4];
    int i;
    Obj *obj;
    void **vtbl;
    float zero;

    zero = 0.0f;
    obj = (Obj *)fn_80122A28(0, 2);
    if (obj == 0) {
        return 0;
    }
    if (arg->unk0 == 1) {
        result = arg->unk4;
    } else {
        tbl = lbl_80473A48;
        for (i = 0; i < 4; i++) {
            names[i] = tbl[i];
        }
        sprintf(buf, "Illegal substitution from '%s' to '%s'", names[arg->unk0]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(buf);
        }
        OSReport("tfsVMStack:%s\n", buf);
        OSReport(lbl_80555040);
        result = 0;
    }
    vtbl = *(void ***)obj;
    ((void (*)(void *, float))vtbl[0x10])(obj, lbl_8055C00C);
    return 1;
}
