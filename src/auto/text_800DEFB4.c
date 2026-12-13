// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049AFBC[];
extern void fn_80090740(void *);
extern void fn_800DF018(void);
extern void fn_800DF024(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8012EE60(void *);
#pragma optimize_for_size on
void *fn_800DEFB4(void **p)
{
    fn_80090740(p);
    *p = lbl_8049AFBC;
    __construct_array(p + 10, fn_800DF018, fn_800DF024, 0x1e4, 2);
    fn_8012EE60(p + 10);
    return p;
}
