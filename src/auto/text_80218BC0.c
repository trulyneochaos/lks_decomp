#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80169180(void);
extern void *fn_801A0F14(void *);
extern int fn_80341F48(void *);
extern int fn_80341F40(void *);
extern void fn_801BD27C(void);
extern int fn_801BE0DC(void);
extern void *fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
void fn_80218BC0(void *self)
{
    void *p = fn_801A0F14(fn_80169180());

    if (fn_80341F48(p) == 0) {
        if (fn_80341F40(p) == 0) {
            fn_801BD27C();
            if (fn_801BE0DC() != 0) {
                *(int *)((char *)self + 0x10) = 10;
            } else {
                fn_8019C0B4(fn_8019BAA0(), 0x1b);
                *(int *)((char *)self + 0x10) = 3;
            }
        } else {
            *(int *)((char *)self + 0x10) = 3;
        }
    }
}
