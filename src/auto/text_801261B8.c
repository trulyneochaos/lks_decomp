// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[4];
    unsigned char count;
    unsigned char pad5[3];
    int *ptr;
} Entry;

extern const char *lbl_80466828[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern float lbl_8055A5D0;
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
#pragma global_optimizer off
float fn_801261B8(unsigned char *self, unsigned int i)
{
    char out[0x48];
    int *p;
    int v;
    const char *s;

    if (self[4] <= i) {
        return lbl_8055A5D0;
    }
    *(int *)((char *)self + 8)[0] = 1;
    p = (int *)((char *)self + 8);
    v = p[i];
    if (v == 1) {
        return ((float *)p)[i * 2 + 1];
    }
    s = lbl_80466828[v];
    sprintf(out, lbl_8049D6D8, s);
    if (lbl_805575D8 != 0) {
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
    }
    OSReport(lbl_8049D6C8, out);
    OSReport(lbl_80555040);
    return lbl_8055A5D0;
}
#pragma global_optimizer reset
