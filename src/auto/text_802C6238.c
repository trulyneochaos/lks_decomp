// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_802C61C4(void *);
extern void fn_802C62D0(void *, void *, void *, void *);
extern void fn_802C63EC(void *);
extern void dtor_8014B01C(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802C6238(void *a, void *b, void *c)
{
    char obj[0xfc];

    fn_802C61C4(obj);
    fn_802C62D0(obj, a, b, c);
    fn_802C63EC(obj);
    dtor_8014B01C(obj, -1);
}
