// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
} Arg801F9880;

typedef struct {
    int unk0;
    int unk4;
} Arg2_801F9880;

typedef struct { char *p[4]; } T4_801F9880;

extern T4_801F9880 lbl_80473900;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_80473910[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(const char *);
extern const char *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern int fn_80228CC4(void *, int);

int fn_801F9880(Arg801F9880 *arg)
{
    char buf[0x18];
    const char *names[4];
    int result;
    void (*cb)(const char *);
    void *w;
    Arg2_801F9880 *a2;
    int c;

    if (arg->unk0 == 0) {
        result = arg->unk4;
    } else {
        names[0] = lbl_80473900.p[0];
        names[1] = lbl_80473900.p[1];
        names[2] = lbl_80473900.p[2];
        names[3] = lbl_80473900.p[3];
        sprintf(buf, lbl_8049D6D8, names[0], names[arg->unk0]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(buf);
        }
        lbl_805575DC;
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        result = 0;
    }
    w = fn_800B3E98(fn_800AEE70(), result);
    if (w == 0) {
        OSReport(lbl_80473910 + 0x5b);
        return 0;
    }
    if (fn_80228CC4(*(void **)((char *)arg + 0x14), 4)) {
        c = arg->unk8 == 3 && arg->unkC != 0;
    } else {
        c = arg->unk8 == 3 && arg->unkC != 0;
    }
    if (c) {
        a2 = (Arg2_801F9880 *)arg->unkC;
        if (a2->unk0 == 0) {
            a2->unk4 = 1;
        }
    } else {
        a2 = (Arg2_801F9880 *)arg->unkC;
        if (a2->unk0 == 0) {
            a2->unk4 = 0;
        }
    }
    return 1;
}
