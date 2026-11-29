// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804978C8[];
extern void fn_8007C9BC(void *, int);
void *fn_801BD220(int *p)
{
    p[1] = 0;
    *(void **)p = lbl_804978C8;
    fn_8007C9BC(p + 2, 0);
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    return p;
}
