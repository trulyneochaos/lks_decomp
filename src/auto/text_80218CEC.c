// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80169180(void);
extern void *fn_801A0F14(void *);
extern int fn_80341F48(void *);
extern void *fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
void fn_80218CEC(void *self)
{
    if (fn_80341F48(fn_801A0F14(fn_80169180())) == 0) {
        *(int *)((char *)self + 0x10) = 3;
        fn_8019C0B4(fn_8019BAA0(), 0x1b);
    }
}
