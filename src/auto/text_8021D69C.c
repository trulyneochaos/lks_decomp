// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern int lbl_80475874[51];
extern char lbl_80475950[];
#define COPY51(dst, src) (*(Tbl51 *)(dst) = *(const Tbl51 *)(src))
#pragma optimize_for_size on
#pragma optimize_for_size on
int fn_8021D69C(int unused, int idx, char *buf)
{
    int tbl[51];
    int v;
    int i;
    for (i = 0; i < 51; i++) tbl[i] = lbl_80475874[i];
    if (idx > 0x32) idx = 0;
    v = tbl[idx];
    sprintf(buf, lbl_80475950 + 0x166, v);
    return v;
}
#pragma optimize_for_size reset
typedef struct { int a[51]; } Tbl51;
