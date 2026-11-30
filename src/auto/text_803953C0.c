// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804F0C2C[];
extern char lbl_804F0BA8[];
typedef struct N { int v; struct N *next; } N;
#pragma global_optimizer off
void fn_803953C0(void)
{
    char *b = lbl_804F0BA8;
    int *p = (int *)(b + 0x84);
    int *q;
    p[0] = 0x1e;
    p[1] = (int)b;
    q = (int *)(b + 0x114);
    q[0] = 0x1e;
    q[1] = (int)(b + 0x90);
}
#pragma global_optimizer reset
int fn_80395A6C(void)
{
    if (lbl_804F0C2C[2] != 0) {
        return **(int **)(lbl_804F0C2C + 1);
    }
    return 0;
}
