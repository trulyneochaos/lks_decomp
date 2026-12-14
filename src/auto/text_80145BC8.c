// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557800;
extern short lbl_8055AA38;
extern void *fn_80145B80(void *);
extern void *fn_8014E8E0(void *, int);
extern unsigned char fn_8014D0B8(void);
extern void *fn_800651A8(void);
extern void fn_800674C0(void *, int, int, int, int);
#pragma use_lmw_stmw on
void fn_80145BC8(void *self, int a, int b, int c)
{
    int flag = 0;

    if (fn_80145B80(self) != 0) {
        char *obj = (char *)fn_80145B80(self);
        int (*fn)(void *) = *(int (**)(void *))(*(int *)obj + 0x28);
        short v = (short)fn(obj);
        if (fn_8014E8E0(&lbl_80557800, v) != 0) {
            unsigned char r = fn_8014D0B8();
            flag = 1;
            if (r == 'y')
                flag = 0;
            if (r == 'z')
                flag = 0;
            if (r == '{')
                flag = 0;
            if (r == '|')
                flag = 0;
        }
    }
    fn_800674C0(fn_800651A8(), a, b, c, flag);
}
