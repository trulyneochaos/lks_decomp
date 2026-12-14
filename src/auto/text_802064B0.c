// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80473A48[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055C00C;
extern float lbl_8055A558;

void *fn_80122A28(void *, int, int);
void fn_801813B0(void *, void *);
float fn_802637B8(void *, void *, void *, float);
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);

typedef struct {
    int type;
    float value;
} Arg;

typedef struct {
    int unk0;
    void *unk4;
} Special;

int fn_802064B0(Arg *arg)
{
    char pos[16];
    char vec2[16];
    char vec1[16];
    char buf[48];
    void *names[4];
    char *raw;
    char *obj;
    char *base;
    float result;
    float f;

    raw = fn_80122A28(arg, 0, 5);
    base = raw;
    if (base == 0) {
        return 0;
    }
    obj = raw - 0xc;
    if (obj == 0) {
        return 0;
    }
    fn_801813B0(arg, pos);
    if (arg->type == 1) {
        f = arg->value;
    } else {
        *(T4 *)names = *(T4 *)lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names[arg->type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055C00C;
    }
    ((void (*)(char *, char *))(*(void **)(*(char **)obj + 0x18)))(obj, vec1);
    ((void (*)(char *, char *))(*(void **)(*(char **)obj + 0x20)))(obj, vec2);
    result = fn_802637B8(obj, vec1, pos, f);
    *(float *)&vec1[4] = result;
    ((void (*)(char *, char *))(*(void **)(*(char **)(obj + 0x1c) + 0x1c)))(*(char **)(obj + 0x1c), vec2);
    return 1;
}
