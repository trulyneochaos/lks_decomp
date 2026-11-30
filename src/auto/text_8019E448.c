// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8019E388(void *p);
extern unsigned int fn_8029EF28(unsigned int v);
int fn_8019E448(void *p, unsigned int id)
{
    int r = fn_8019E388(p);

    if (*(unsigned int *)((char *)p + 0xbd4) != 0) {
        if (id == fn_8029EF28(*(unsigned int *)((char *)p + 0xbd4)))
            return 2;
    }
    else if (r != 0) {
        return 1;
    }
    return 0;
}
