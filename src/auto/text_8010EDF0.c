// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010A938(void *);
extern void *fn_8010A914(void *, unsigned int);
extern void fn_8010D4E4(void *);
extern void fn_8010F634(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010EDF0(char *self)
{
    unsigned int *list = (unsigned int *)(self + 4);
    unsigned int i;
    int count;
    int offset;

    fn_8010A938(list);
    for (i = 0; i < *list; i++) {
        fn_8010D4E4(fn_8010A914(list, i));
    }

    count = 91;
    offset = 91 * 0x98;
    do {
        fn_8010F634(*(char **)(self + 0x30) + offset);
        count--;
        offset -= 0x98;
    } while (count >= 0);
    *(char **)(self + 0x30) = 0;
}
