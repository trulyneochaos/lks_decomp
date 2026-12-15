// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8005631C(int, int);
extern int fn_8004F18C(void);
extern void *fn_80050844(void *, int);
extern void *fn_8020CF34(void);
extern char *fn_8020DFC4(void);
extern void *fn_8007E62C(void *);
extern void *fn_8007C188(void *);
extern char lbl_8045C666[];
extern int fn_80337004(void *);
extern void *fn_80336F78(void *, int);
extern int fn_80090B34(void *, char *, int);
extern int strcmp(const char *, const char *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80554F24[];
extern char lbl_80554F18[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void fn_80318598(int *, void *, int);
extern void fn_8031841C(int *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800563E4(char *self, int arg)
{
    void *obj;
    void *node;
    int n;
    int i;
    int out[3];

    if (arg != 1)
        return;
    obj = fn_8005631C((int)self, 1);
    if (obj == 0)
        return;
    n = (short)fn_8004F18C();
    if (n <= 0)
        return;
    if (n == 1) {
        if (fn_80050844(obj, 3) == 0)
            return;
    } else if (n == 2) {
        fn_8020CF34();
        fn_8020DFC4();
        obj = fn_80050844(obj, 3);
        fn_8007E62C(self);
    } else {
        return;
    }
    if (obj == 0)
        return;
    obj = fn_80050844(obj, 3);
    if (obj == 0)
        return;
    if (obj == 0)
        return;
    fn_8007E62C(self);
    if (obj == 0)
        return;
    {
        char *tag = fn_8007C188(self);
        if (tag == 0)
            return;
        n = fn_80337004(&tag);
        for (i = 0; i < n; i++) {
            node = fn_80336F78(&tag, i);
            if (node == 0)
                continue;
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80554F18, 0);
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497270, 0xa5, lbl_80497250, 0);
            if (((*(unsigned int *)((char *)node + 0x14) >> 8) & 1) == 0)
                continue;
            if (fn_80090B34(node, lbl_8045C666 + 0x289, 2) != 0)
                continue;
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D, 0);
            fn_8007E62C(self);
            fn_80318598(out, fn_8007E62C(self), node != 0 ? *(int *)((char *)node + 0xc) : 0);
            fn_8031841C(out, strcmp((const char *)*(void **)obj, lbl_8045C666 + 0x289) == 0);
        }
    }
}
