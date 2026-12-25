// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern const char lbl_80484138[];
extern void OSReport(const char *, ...);
extern int fn_802C40CC(unsigned int);
extern void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);

void fn_802C4050(char *self, unsigned long arg)
{
    void **p;

    OSReport(lbl_80484138 + 0x31, self + 0x20);
    p = (void **)(self + 0xfc);
    if (p != 0) {
        arg = fn_802C40CC(arg);
        if (*p != 0) {
            Stop__Q44nw4r3snd6detail10BasicSoundFi(*p, arg);
        }
    }
    *(unsigned int *)(self + 0x3c) &= ~0x400;
}
