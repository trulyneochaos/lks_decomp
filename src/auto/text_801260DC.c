// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_80466828[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
#pragma global_optimizer off
int fn_801260DC(unsigned char *self, unsigned int i)
{
    char out[0x48];
    int *p;
    int v;

    if (self[4] <= i) {
        return 0;
    }
    p = (int *)(*(int *)(self + 8) + (i << 3));
    *p = 0;
    p = (int *)(*(int *)(self + 8) + (i << 3));
    v = *p;
    if (v == 0) {
        return p[1];
    }
    sprintf(out, lbl_8049D6D8, lbl_80466828[v]);
    if (lbl_805575D8 != 0) {
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
    }
    OSReport(lbl_8049D6C8, out);
    OSReport(lbl_80555040);
    return 0;
}
#pragma global_optimizer reset
