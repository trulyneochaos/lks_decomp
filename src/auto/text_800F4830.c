// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_801BB5A8(void);
extern void fn_801BBB08(void *, int);
extern void fn_801BC0C8(void *);
extern int fn_801009C0(void *);
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24;
extern char lbl_80555770;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_80336F78(void *, int);
extern void *fn_800FBB6C(void *);
extern void *fn_80337004(void *);
extern void *fn_801BBF9C(void *, void *);
extern int fn_8007F5C0(void *, void *, void *);
extern int fn_801BC238(void *, int);
extern void fn_801BC038(void *, int *, void *);
extern void fn_801BC290(void *, int);

typedef struct {
    char pad[8];
    int off;
} Dat;

extern void fn_801B90D4(int *, Dat *);

void fn_800F4830(char *self)
{
    void *a;
    void *tree;
    void *arr;
    void *it;
    void *node;
    void *p;
    int n;
    unsigned int i;
    int idx;
    void *v;
    Dat d;

    a = fn_801BB5A8();
    fn_801BBB08(a, 1);
    fn_801BC0C8(a);
    p = (void *)fn_801009C0(self + 0x5d8);
    if (p == 0) return;
    tree = fn_800FBB6C(p);
    if (tree == 0) return;
    arr = fn_80337004(tree);
    i = 0;
    idx = 0;
    while (i < (unsigned int)arr) {
        node = fn_80336F78(tree, idx);
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80555770);
        if (*(int *)((char *)node + 8) != 0)
            node = (char *)node + *(int *)((char *)node + 8);
        else
            node = 0;
        v = fn_801BBF9C(a, node);
        if (v != 0) {
            fn_8007F5C0((char *)p + 4, &d, node);
            n = fn_801BC238(a, i);
            fn_801BC038(a, &n, v);
            fn_801B90D4(&n, &d);
        }
        i++;
        idx++;
    }
    fn_801BC290(a, 2);
    *(int *)(self + 0x5a8) = 3;
}
