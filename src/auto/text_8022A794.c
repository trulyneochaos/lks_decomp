// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int type; union { float f; void *p; } value; } Result;
typedef struct { const char *names[4]; } TypeNames;
extern TypeNames lbl_804760B0;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_804760C0[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055C828;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8017FA20(void);
extern void *fn_801811E4(void *);
extern int fn_80229710(void *, void *);
extern void fn_800F408C(void *, float);

int fn_8022A794(Result *arg, int count)
{
    int key;
    int obj;
    float value;

    if (count != 2) return 0;
    if (arg[0].type == 0) {
        key = *(int *)&arg[0].value;
    } else {
        char buf[64];
        TypeNames types = lbl_804760B0;
        sprintf(buf, lbl_8049D6D8, types.names[arg[0].type], types.names[0]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        key = 0;
    }
    if (arg[1].type == 1) {
        value = arg[1].value.f;
    } else {
        char buf[64];
        TypeNames types = lbl_804760B0;
        sprintf(buf, lbl_8049D6D8, types.names[arg[1].type], types.names[0]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = lbl_8055C828;
    }
    obj = fn_80229710(fn_801811E4(fn_8017FA20()), (void *)key);
    if (!obj) {
        OSReport(lbl_804760C0 + 0x109);
        return 0;
    }
    fn_800F408C((void *)obj, value);
    return 1;
}
