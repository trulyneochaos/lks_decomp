// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8019BC74(void *);
extern void fn_8019EFEC(void *, unsigned int);
void fn_8019BC80(char *self)
{
    unsigned int i;
    fn_8019BC74(self + 0xba4);
    i = 0;
    do {
        fn_8019EFEC(self, i);
        i++;
    } while (i < 3);
}
