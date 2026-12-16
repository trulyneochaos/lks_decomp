// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    float value;
} Arg;

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_804786E8[4];
extern float lbl_8055CC20;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

extern char *fn_80122A28(void *, int, int);
extern void fn_80265200(char *, float *);
int fn_802684C8(void)
{
    Arg args[3];
    float out[3];
    char buf0[64];
    char buf1[64];
    char buf2[64];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    char *obj;
    float v;

    obj = (char *)fn_80122A28(0, 0, 4);
    if (obj != 0) {
        obj -= 0xC;
        if (obj != 0) {
            if (args[0].type == 1) {
                v = args[0].value;
            } else {
                *(T4 *)names0 = *(T4 *)lbl_804786E8;
                sprintf(buf0, lbl_8049D6D8, names0[args[0].type], names0[1]);
                if (lbl_805575D8 != 0) {
                    lbl_805575D8(lbl_805575DC, buf0);
                }
                OSReport(lbl_8049D6C8, buf0);
                OSReport(lbl_80555040);
                v = lbl_8055CC20;
            }
            out[0] = v;
            if (args[1].type == 1) {
                v = args[1].value;
            } else {
                *(T4 *)names1 = *(T4 *)lbl_804786E8;
                sprintf(buf1, lbl_8049D6D8, names1[args[1].type], names1[1]);
                if (lbl_805575D8 != 0) {
                    lbl_805575D8(lbl_805575DC, buf1);
                }
                OSReport(lbl_8049D6C8, buf1);
                OSReport(lbl_80555040);
                v = lbl_8055CC20;
            }
            out[1] = v;
            if (args[2].type == 1) {
                v = args[2].value;
            } else {
                *(T4 *)names2 = *(T4 *)lbl_804786E8;
                sprintf(buf2, lbl_8049D6D8, names2[args[2].type], names2[1]);
                if (lbl_805575D8 != 0) {
                    lbl_805575D8(lbl_805575DC, buf2);
                }
                OSReport(lbl_8049D6C8, buf2);
                OSReport(lbl_80555040);
                v = lbl_8055CC20;
            }
            out[2] = v;
            fn_80265200(obj, out);
            return 1;
        }
    }
    return 0;
}
