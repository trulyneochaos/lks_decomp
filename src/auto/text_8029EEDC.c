// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8029EF28(void *self);
void *fn_8019BAA0(void);
void fn_8019DAB4(void *, void *);

#pragma use_lmw_stmw on
unsigned long fn_8029EEDC(void *self)
{
    void *p = fn_8029EF28(self);

    fn_8019DAB4(fn_8019BAA0(), p);
    return *(unsigned long *)((char *)self + 0x10);
}
#pragma use_lmw_stmw reset
