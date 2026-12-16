// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
typedef struct { int type; int pad; int unk_8; float value; } Arg2;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern float lbl_8055BFC8;
extern float lbl_8055BFCC;
extern float lbl_8055BFDC;
extern void *lbl_80473900[4];
extern int fn_800AEE70();
extern void *fn_800B3E98(void *, int);
static void doError(int id)
{
    char buf[0x40];
    void *names[4];
    *(T4 *)names = *(T4 *)lbl_80473900;
    sprintf(buf, lbl_8049D6D8, names[id]);
    if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}
float fn_801F9EA8(Arg2 *a, int n)
{
    float v = lbl_8055BFC8;
    float f2 = lbl_8055BFDC;
    char buf[0x40];
    void *names[4];
    void *obj;
    if (a->type == 0) {
        obj = (void *)a->pad;
    } else {
        *(T4 *)names = *(T4 *)lbl_80473900;
        sprintf(buf, lbl_8049D6D8, names[a->type]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        obj = 0;
    }
    obj = fn_800B3E98((void *)fn_800AEE70(), (int)obj);
    if (obj != 0 && n > 1) {
        if (a->pad == 0) {
            if (a->pad) {
                v = lbl_8055BFC8;
            } else {
                v = 1.0f;
            }
        } else if (a->pad == 1) {
            v = a->value;
        } else {
            *(T4 *)names = *(T4 *)lbl_80473900;
            sprintf(buf, lbl_8049D6D8, names[a->pad]);
            if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            v = lbl_8055BFC8;
        }
        if (n > 2) {
            if (a->pad == 0) {
                f2 = 0.5f;
            } else if (a->pad == 1) {
                f2 = a->value;
            } else {
                *(T4 *)names = *(T4 *)lbl_80473900;
                sprintf(buf, lbl_8049D6D8, names[a->pad]);
                if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf);
                OSReport(lbl_8049D6C8, buf);
                OSReport(lbl_80555040);
                f2 = lbl_8055BFC8;
            }
        }
        ((void (*)(void *, float, float))(*(void ***)obj)[0xa0 / 4])(*(void **)((char *)obj + 0x10), v, f2);
    }
    return 1;
}
