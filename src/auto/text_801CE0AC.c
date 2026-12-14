// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Arg801CE0AC {
    int type;
    union {
        int i;
        float f;
        struct Arg801CE0AC *p;
    } u;
} Arg801CE0AC;

typedef struct {
    const char *names[4];
} ErrorNames801CE0AC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern const ErrorNames801CE0AC lbl_80472DE8;
extern void *fn_80059AB4(void);
extern void *fn_8005EFCC(void *, int);

int fn_801CE0AC(Arg801CE0AC *arg, int count)
{
    Arg801CE0AC *cur;
    char buf[16];
    int i;
    int j;

    if (count < 1) {
        return 0;
    }
    if (arg->type == 0) {
        j = (int)arg->u.p;
    } else {
        const ErrorNames801CE0AC local = lbl_80472DE8;
        sprintf(buf, lbl_8049D6D8, local.names[arg->type], lbl_8049D6C8);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8);
        OSReport(lbl_80555040);
        j = 0;
    }
    for (i = 1; i < count; i++) {
        if (j >= 0x40) {
            break;
        }
        cur = (Arg801CE0AC *)fn_8005EFCC(fn_80059AB4(), j);
        switch (arg[i].type) {
        case 0:
            cur->u.i = arg[i].u.i;
            break;
        case 1:
            cur->u.f = arg[i].u.f;
            break;
        case 2:
            cur->u.p = arg[i].u.p;
            break;
        }
        j++;
    }
    return 1;
}
