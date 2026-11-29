// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_802CC0A0(void);
extern void fn_802D49EC(void *, void *, int);
int fn_802D4460(unsigned char *self)
{
    int result[33];

    if (*self != 0) {
        unsigned long manager = fn_802CC0A0();
        fn_802D49EC(result, (void *)(manager + 0x2b0), *(int *)(self + 4));
        return result[32];
    }
    return -1;
}
