// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_80466690;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int lbl_80557778;

int fn_800AEE70(void);
int fn_800B3E98();

int fn_80122A28(char *self, int a, int type);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

#pragma global_optimizer off
int fn_80122A28(char *self, int a, int type)
{
    char out[0x48];
    NameTbl t;
    int result;

    if (a == type) {
        if (*(int *)(self + ((type - 1) << 3)) == 0) {
            result = *(int *)(self + ((type - 1) << 3) + 4);
        }
    } else {
        t = lbl_80466690;
        sprintf(out, lbl_8049D6D8, t.n[type - 1]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        result = *(int *)(*(int *)lbl_80557778 + 0xc);
    }
    fn_800AEE70();
    return fn_800B3E98(result);
}
#pragma global_optimizer reset
