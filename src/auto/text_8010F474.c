// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8010F76C(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010F474(char *self)
{
    unsigned int i;
    char *p;

    for (i = 0; i < 0x40; i++) {
        p = self + 0x34 + i * 0x40;
        fn_8010F76C(p);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
