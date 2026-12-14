// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern int lbl_804786E8[];
extern float lbl_8055CC20;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int fn_80122A28(int self, int a, int b);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern int lbl_804786E8[];
extern float lbl_8055CC20;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int fn_80122A28(int self, int a, int b);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
#pragma global_optimizer off
int fn_8026CEAC(int *self)
{
    char out[0x48];
    float f;
    int n;
    char *m;

    n = fn_80122A28((int)self, 0, 2);
    if (n != 0) {
        n -= 0xc;
    }
    if (n == 0) {
        return 0;
    }
    if (self[0] == 1) {
        f = *(float *)&self[1];
    } else {
        sprintf(out, lbl_8049D6D8, lbl_804786E8[self[0]]);
        if (*(void **)&lbl_805575D8 != 0) {
            ((void (*)(void *, char *))*(void **)&lbl_805575D8)(*(void **)&lbl_805575DC, out);
        }
        m = *(char **)&lbl_80555040;
        OSReport(lbl_8049D6C8, out);
        OSReport(m);
        f = lbl_8055CC20;
    }
    *(float *)(n + 0x660) = f;
    return 1;
}
#pragma global_optimizer reset
