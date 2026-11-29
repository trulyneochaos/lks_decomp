// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80059AB4(void);
void **fn_8008FEC8(void *, int);
void fn_802A5094(void *);
void fn_802A53A0(void)
{
    void **entry = fn_8008FEC8(fn_80059AB4() + 0x1614, 3);
    if (entry != 0) {
        fn_802A5094(entry[9]);
    }
}
