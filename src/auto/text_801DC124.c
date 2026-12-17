// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { int type; float value; } FloatVar;
typedef struct {
    int type;
    union { float value; FloatVar *ref; } data;
} Arg;
typedef struct { char *name[4]; } ArgNames;
extern ArgNames lbl_80473358;
extern char lbl_8049D6C8[], lbl_8049D6D8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BED4;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void PSMTXQuat(float *, const float *);

static inline float GetFloat(Arg *arg)
{
    char buf[64];
    ArgNames names;
    if (arg->type == 1)
        return arg->data.value;
    names = lbl_80473358;
    sprintf(buf, lbl_8049D6D8, names.name[arg->type]);
    if (lbl_805575D8)
        lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return lbl_8055BED4;
}

static inline void SetFloat(Arg *arg, float value)
{
    int valid = 0;
    if (arg->type == 3 && arg->data.ref)
        valid = 1;
    if (valid && arg->data.ref->type == 1)
        arg->data.ref->value = value;
}

// split_file divides it into the game's real files (file_status shows its range).
