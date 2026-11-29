#pragma use_lmw_stmw on
extern void fn_8007BB90(void *);
extern void fn_8007BC90(void *);
extern char lbl_80498180[];
extern char lbl_80498174[];
static inline void fn_8007BBFC_set(void **self)
{
    *self = lbl_80498174;
    fn_8007BC90(self);
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007BB90(void *);
extern void fn_8007BC90(void *);
extern char lbl_80498180[];
extern char lbl_80498174[];
void *fn_8007BBFC(void **p)
{
    void **q;
    *p = lbl_80498180;
    fn_8007BB90(p);
    q = p;
    *q = lbl_80498174;
    fn_8007BC90(p);
    return p;
}
