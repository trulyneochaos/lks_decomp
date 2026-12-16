// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern int lbl_8045F54C[];
extern void sprintf(char *, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma inline_depth 1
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
        if (*(int *)p != 0) {
            sprintf(this + 0x24, lbl_8045F69C + 0x1f1, *(int *)(p + 4));
            goto done;
        }
        if (*(int *)(p + 4) < 0 || *(int *)(this + 0x20) <= *(int *)(p + 4)) {
            sprintf(this + 0x24, lbl_8045F69C + 0x221, *(int *)(p + 4));
            goto done;
        }
        if (*(int (**)(char *, char *, int))(this + 0x14c) != 0) {
            (*((int (**)(char *, char *, int))(this + 0x14c)))(*(char **)(this + 0x150), p, i);
        }
        {
            int (*cb)(char *, int) = ((int (**)(char *, int))*(void **)(this + 0x1c))[*(int *)(p + 4)];
            if (cb == 0) {
                sprintf(this + 0x24, lbl_8045F69C + 0x256, *(int *)(p + 4));
                goto done;
            }
            if (cb(p + 8, i - 1) == 0) {
                sprintf(this + 0x24, lbl_8045F69C + 0x278, *(int *)(p + 4));
                goto done;
            }
        }
        p += 8;
    }
done:
    {
        int n2 = arg[1];
        *(int *)(this + 8) -= n2 << 3;
        return *(int *)(this + 0x10) + lbl_8045F54C[*arg];
    }
}
