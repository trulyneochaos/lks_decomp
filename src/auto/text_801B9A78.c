// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80052AA4(void *);
extern float fn_80052B98(void *);
extern char *lbl_80557914;
int fn_801B9A78(int a, char *b)
{
    int i = fn_80052AA4(b);
    int off = i * 0x30;
    float *p = (float *)(lbl_80557914 + off);
    unsigned int j;
    for (j = 0; j < 3; j++) {
        p[j] = fn_80052B98(b + (j + 1) * 8);
    }
    p = (float *)(lbl_80557914 + off + 0xc);
    for (j = 0; j < 3; j++) {
        p[j] = fn_80052B98(b + (j + 4) * 8);
    }
    return 1;
}
