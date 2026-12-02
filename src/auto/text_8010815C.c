// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800647B8(void *, int, void *);
extern void fn_8010A500(void *, int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010815C(unsigned char **self, int value, int index)
{
    unsigned char buffer[0x18];
    unsigned char *entry;
    unsigned int i;
    if (value != 0) {
        fn_800647B8((unsigned char *)self + 0xbd8, index, buffer);
        entry = *self;
        i = 0;
        do {
            if (entry[0x21] == 0 && entry[0x22] == 0)
                fn_8010A500(entry, value, buffer);
            i++;
            entry += 0x320;
        } while (i < 9);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
