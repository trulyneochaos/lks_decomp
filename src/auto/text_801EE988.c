// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_80473558[];
typedef struct { int n[4]; } NameTbl;
extern NameTbl lbl_80473548;
extern const char *lbl_8055BF58[];
extern const float lbl_8055BF74;

void *fn_800AEE70(void);
void *fn_800B4654(void *, int);
void *fn_800EC4AC(void *);
void fn_8014D868(char *, float);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

#pragma global_optimizer off
int fn_801EE988(char *self, char *self2)
{
    char out[0x40];
    NameTbl t;
    char *obj, *base;
    float f;

    base = self;

    if (*(int *)(base + 0) == 0) {
        obj = *(char **)(base + 4);
    } else {
        t = lbl_80473548;
        sprintf(out, lbl_8049D6D8, t.n[*(int *)(base + 0)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        obj = 0;
    }
    if (fn_800B4654(fn_800AEE70(), (int)obj) == 0) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    obj = fn_800EC4AC(base);
    if (obj == 0) {
        return 0;
    }
    if (*(int *)(base + 8) == 1) {
        f = *(float *)(base + 0xc);
    } else {
        t = lbl_80473548;
        sprintf(out, lbl_8049D6D8, t.n[*(int *)(base + 8)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        f = lbl_8055BF74;
    }
    if (*(int *)(base + 0x10) == 0) {
        return 0;
    }
    if (f > 1.0f) {
        f = 1.0f;
    } else if (f < 0.0f) {
        f = 0.0f;
    }
    fn_8014D868(obj, f);
    return 1;
}
#pragma global_optimizer reset
