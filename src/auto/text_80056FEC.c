// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8014D950(void *);
void fn_80056FEC(char *self)
{
    unsigned int i;

    for (i = 0; i < 0x144; i++) {
        void *e = *(void **)(self + 0x770 + i * 4);
        if (e != 0 && *(void **)((char *)e + 0x10) != 0) {
            fn_8014D950(*(void **)((char *)e + 0x10));
        }
    }
}
