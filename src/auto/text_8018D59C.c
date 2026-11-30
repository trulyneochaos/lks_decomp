// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void *fn_8016FEB0(void *p);
void *fn_8017FA20(void *p);
void fn_80181084(void *a, void *b, void *c);
int fn_8018D59C(char *p, int mode)
{
    void *a, *b, *c;

    if (mode != 2)
        return 0;
    a = fn_8016FEB0(p);
    b = fn_8016FEB0(p + 8);
    c = fn_8017FA20(b);
    fn_80181084(c, a, b);
    return 1;
}
