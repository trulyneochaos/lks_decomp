// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804658E4[];

extern char lbl_804658E4[];
extern void PSMTXInverse(void *, void *);
extern void PSMTXConcat(void *, void *, void *);
extern int fn_800A2B94(void *, void *, void *);
extern int fn_800A2F74(void *);
void fn_80105634(char *self)
{
    char *node = *(char **)(self + 0x90);
    char mtx[64];
    char inv[64];
    char out[64];
    int flag;
    int (*func)(void *, void *, char *);

    if (node == 0 || *(int *)(self + 0x9b0) == 0)
        return;
    node += 4;
    func = *(int (**)(void *, void *, char *))(*(char **)node + 0x20);
    if (!func(node, mtx, lbl_804658E4))
        return;
    if (!func(node, inv, lbl_804658E4 + 0x16d))
        flag = 1;
    else {
        flag = 0;
        *(unsigned long long *)(mtx + 0x00) = *(unsigned long long *)(node + 0x30);
        *(unsigned long long *)(mtx + 0x08) = *(unsigned long long *)(node + 0x38);
        *(unsigned long long *)(mtx + 0x10) = *(unsigned long long *)(node + 0x40);
        *(unsigned long long *)(mtx + 0x18) = *(unsigned long long *)(node + 0x48);
        *(unsigned long long *)(mtx + 0x20) = *(unsigned long long *)(node + 0x50);
        *(unsigned long long *)(mtx + 0x28) = *(unsigned long long *)(node + 0x58);
    }
    PSMTXInverse(mtx, out);
    PSMTXConcat(inv, mtx, mtx);
    if (flag)
        fn_800A2B94(*(void **)(self + 0x9b0), lbl_804658E4 + 0x175, mtx);
    fn_800A2B94(*(void **)(self + 0x9b0), lbl_804658E4 + 0x183, mtx);
    fn_800A2B94(*(void **)(self + 0x9b0), lbl_804658E4 + 0x18a, mtx);
    fn_800A2F74(*(void **)(self + 0x9b0));
}
