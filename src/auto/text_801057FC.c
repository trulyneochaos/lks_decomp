// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8049719D[], lbl_8049717D[], lbl_804984ED[], lbl_8049850D[];
extern const char lbl_804984AB[], lbl_80498491[], lbl_80498020[], lbl_80497FF8[];
extern char lbl_804658E4[], lbl_80554F24[], lbl_805557F8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(void *, void *);
extern void fn_80318598(int *, void *, int);
extern void fn_8031841C(int *, int);
void fn_801057FC(void **self, int **ref, int flag)
{
    int *node;
    int *child;
    int v;
    int out[2];
    int *tmp;

    if (*ref == 0 || self == 0)
        return;
    if (self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    node = *ref;
    v = node != 0 ? node[3] : 0;
    if (fn_80090AD4(((void *(*)(void *))((void **)*self)[6])(self), lbl_804658E4 + 0x191) == 0) {
        fn_80318598(out, self, v);
        if (out[0] != 0)
            fn_8031841C(out, flag);
    } else {
        if (*ref == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
        node = *ref;
        if (node != 0) {
            if (flag)
                node[5] |= 0x100;
            else
                node[5] &= ~0x100;
        }
    }
    if (*ref == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805557F8);
    node = *ref;
    if (node[0x18] != 0) {
        child = (int *)((char *)node + node[0x18]);
        if ((unsigned)child & 3)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    } else
        child = 0;
    while (child != 0) {
        tmp = child;
        fn_801057FC(self, &tmp, flag);
        if (child == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805557F8);
        if (child[0x19] != 0) {
            child = (int *)((char *)child + child[0x19]);
            if ((unsigned)child & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
        } else
            child = 0;
    }
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
