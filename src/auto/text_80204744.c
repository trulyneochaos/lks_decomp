// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    float unk4;
} Obj;

extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
extern void *fn_80122A28(void *, int);
extern void (*lbl_805575D8)(const char *);
extern char *lbl_805575DC;
extern const char *lbl_80555040;
extern const char *const lbl_80473A48[4];
extern const float lbl_8055C00C;
int fn_80204744(Obj *arg)
{
    char buf[0x48];
    const char *names[4];
    void *obj;
    void **vtbl;

    obj = fn_80122A28(0, 2);
    if (obj == 0) {
        return 0;
    }
    if (arg->unk0 == 1) {
        float val = arg->unk4;

        vtbl = *(void ***)obj;
        ((void (*)(void *, float))vtbl[0x10])(obj, val);
    } else {
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf, "Illegal substitution from '%s' to '%s'", names[arg->unk0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(buf);
        }
        OSReport("tfsVMStack:%s\n", buf);
        OSReport(lbl_80555040);
        vtbl = *(void ***)obj;
        ((void (*)(void *, float))vtbl[0x10])(obj, lbl_8055C00C);
    }
    return 1;
}
