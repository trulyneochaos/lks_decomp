// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    float value;
} Arg;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80466690[4];
extern float lbl_8055A558;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
float * fn_80123604(float *out, Arg *args)
{
    float v;
    int string;
    char buf0[64];
    char buf1[64];
    char buf2[64];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    string = (int) out;
    if (args[0].type == 1) {
        v = args[0].value;
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80466690;
        sprintf(buf0, lbl_8049D6D8, names0[args[0].type], names0[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        v = lbl_8055A558;
    }
    out[0] = v;
    if (args[1].type == 1) {
        v = args[1].value;
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80466690;
        sprintf(buf1, lbl_8049D6D8, names1[args[1].type], names1[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        v = lbl_8055A558;
    }
    out[1] = v;
    if (args[2].type == 1) {
        v = args[2].value;
    } else {
        *(T4 *)names2 = *(T4 *)lbl_80466690;
        sprintf(buf2, lbl_8049D6D8, names2[args[2].type], names2[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        v = lbl_8055A558;
    }
    ((float *)string)[2] = v;
    return (float *)string;
}
