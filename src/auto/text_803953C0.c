// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804F0C2C[];
extern char lbl_804F0BA8[];
typedef struct N { int v; struct N *next; } N;
static inline void N_init(N *n, void *next)
{
    n->v = 0x1e;
    n->next = (N *)next;
}
#pragma global_optimizer off
void fn_803953C0(void)
{
    N *a = (N *)(lbl_804F0BA8 + 0x84);
    N *b = (N *)(lbl_804F0BA8 + 0x114);
    a->v = 0x1e;
    a->next = (N *)lbl_804F0BA8;
    b->v = 0x1e;
    b->next = (N *)(lbl_804F0BA8 + 0x90);
}
#pragma global_optimizer reset
int fn_80395A6C(void)
{
    if (lbl_804F0C2C[2] != 0) {
        return **(int **)(lbl_804F0C2C + 1);
    }
    return 0;
}
