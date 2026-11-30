// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80100BBC(char *, int, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800FE3AC(char *self, int a, int b, int c, int d)
{
    char **list;
    unsigned int i;

    i = 0;
    list = *(char ***)(self + 0x10);
    while (i < *(unsigned int *)(self + 0xc)) {
        fn_80100BBC(*list, a, b, c, d);
        i++;
        list++;
    }
}
