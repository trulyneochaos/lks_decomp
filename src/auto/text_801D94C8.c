// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    int value;
} Arg;
typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473058[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern char *fn_80059AB4(void);
extern char *fn_80224698(char *);

int fn_801D94C8(Arg *args)
{
    char *p;
    int v;
    p = fn_80224698(fn_80059AB4() + 0x2524);
    if (p != 0) {
        if (args->type == 0) {
            v = args->value;
        } else {
            T4 names0 = *(T4 *)&lbl_80473058;
            char buf0[64];
            sprintf(buf0, lbl_8049D6D8, names0.p[args->type]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf0);
            }
            OSReport(lbl_8049D6C8, buf0);
            OSReport(lbl_80555040);
            v = 0;
        }
        *(int *)(p + 0xd4) = v;
        if (args->type == 0) {
            v = args->value;
        } else {
            T4 names1 = *(T4 *)&lbl_80473058;
            char buf1[64];
            sprintf(buf1, lbl_8049D6D8, names1.p[args->type]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            v = 0;
        }
        *(int *)(p + 0x44) = v;
    }
    return 1;
}
