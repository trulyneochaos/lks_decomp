// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010A614(char *p, int a);
void fn_8010A614(char *a, int b);
void fn_80108244(char **p, int b) {
    char *e;
    unsigned int i;
    i = 0;
    e = *p;
    do {
        fn_8010A614(e, b);
        i++;
        e += 0x320;
    } while (i < 9);
}
