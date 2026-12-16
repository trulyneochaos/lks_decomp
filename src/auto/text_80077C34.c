// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern int lbl_8045F54C[];
extern int sprintf(char *, const char *, ...);
static inline char *fn_80077C34_tail(char *this, int *arg)
{
    *(int *)(this + 8) -= arg[1] << 3;
    return *(char **)(this + 0x10) + lbl_8045F54C[*arg];
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma inline auto
int fn_80077C34(char *this, int *arg)
{
    int n;
    int i;
    char *p;

    if (*(int *)(this + 0x1c) == 0) {
        n = arg[1];
        *(int *)(this + 8) -= n << 3;
        return *(int *)(this + 0x10) + lbl_8045F54C[*arg];
    }
    n = arg[1];
    p = *(char **)(this + 8) - (n << 3);
    for (i = n; i > 0; i--) {
        int idx = *(int *)(p + 4);
        if (*(int *)p != 0) {
            sprintf(this + 0x24, lbl_8045F69C + 0x1f1, idx);
            goto done;
        }
        if (idx < 0 || *(int *)(this + 0x20) <= idx) {
            sprintf(this + 0x24, lbl_8045F69C + 0x221, idx);
            goto done;
        }
        if (*(int (**)(char *, char *, int))(this + 0x14c) != 0) {
            (*((int (**)(char *, char *, int))(this + 0x14c)))(*(char **)(this + 0x150), p, i);
        }
        {
            int (*cb)(char *, int) = ((int (**)(char *, int))*(void **)(this + 0x1c))[idx];
            if (cb == 0) {
                sprintf(this + 0x24, lbl_8045F69C + 0x256, idx);
                goto done;
            }
            if (cb(p + 8, i - 1) == 0) {
                sprintf(this + 0x24, lbl_8045F69C + 0x278, idx);
                goto done;
            }
        }
        p += 8;
    }
done:
    *(int *)(this + 8) -= arg[1] << 3;
    return *(int *)(this + 0x10) + lbl_8045F54C[*arg];
}
