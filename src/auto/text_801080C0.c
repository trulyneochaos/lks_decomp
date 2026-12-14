// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80109510(void *);
extern void fn_800647B8(void *, int, void *);
extern void fn_8010A384(void *, int, void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801080C0(unsigned char **self, int value, int index, int a4)
{
    unsigned char buffer[0x18];
    unsigned int i;
    unsigned char *entry;
    if (value != 0) {
        fn_800647B8((unsigned char *)self + 0xbd8, index, buffer);
        i = 0;
        entry = *self;
        do {
            if (fn_80109510(entry) && entry[0x21] == 0 && entry[0x22] == 0)
                fn_8010A384(entry, value, buffer, a4);
            i++;
            entry += 0x320;
        } while (i < 9);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
