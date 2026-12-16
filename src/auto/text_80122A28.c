// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern NameTbl lbl_80466690;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int lbl_80557778;

int fn_800AEE70(void);
int fn_800B3E98(int, int);

int fn_80122A28(char *self, int a, int type);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

#pragma global_optimizer off
int fn_80122A28(char *self, int a, int type)
{
    char out[0x40];
    NameTbl t;
    int result;
    int w;

    if (a == type) {
        w = *(int *)(self + ((type - 1) << 3));
        if (w == 0) {
            result = *(int *)(self + ((type - 1) << 3) + 4);
        } else {
            t = lbl_80466690;
            sprintf(out, lbl_8049D6D8, t.n[w], t.n[0]);
            if (lbl_805575D8 != 0) {
                ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out);
            }
            OSReport(lbl_8049D6C8, out);
            OSReport(lbl_80555040);
            result = 0;
        }
    } else {
        result = *(int *)(*(int *)lbl_80557778 + 0xc);
    }
    return fn_800B3E98(fn_800AEE70(), result);
}
#pragma global_optimizer reset
