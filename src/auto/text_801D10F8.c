// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    float value;
} Arg;

typedef struct {
    const char *names[4];
} ArgumentTypeNames;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_8047329C[];
extern const ArgumentTypeNames *lbl_80473058;
typedef void (*LogFn)(void *, char *);
extern LogFn lbl_805575D8;
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BDB8;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern char *fn_80059AB4(void);
extern void *fn_80224698(int);

int fn_801D10F8(int *self, int count, Arg *args)
{
    char buf0[64];
    char buf1[64];
    char buf2[64];
    ArgumentTypeNames names0;
    ArgumentTypeNames names1;
    ArgumentTypeNames names2;
    void *obj;
    if (count != 3) {
        OSReport(lbl_8047329C + 0xd);
        return 0;
    }
    obj = (char *)fn_80059AB4() + 0x2524;
    obj = fn_80224698(*(int *)obj);
    if (obj == 0) {
        return 0;
    }
    if (args[0].type == 1) {
        self[0] = args[0].value;
    } else {
        names0 = *lbl_80473058;
        sprintf(buf0, lbl_8049D6D8, names0.names[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        self[0] = lbl_8055BDB8;
    }
    if (args[1].type == 1) {
        self[1] = args[1].value;
    } else {
        names1 = *lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, names1.names[args[1].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        self[1] = lbl_8055BDB8;
    }
    if (args[2].type == 1) {
        self[2] = args[2].value;
    } else {
        names2 = *lbl_80473058;
        sprintf(buf2, lbl_8049D6D8, names2.names[args[2].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        self[2] = lbl_8055BDB8;
    }
    return 1;
}
