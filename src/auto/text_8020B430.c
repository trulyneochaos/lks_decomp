// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short *lbl_805579CC;
extern short fn_80052AA4(void *);
int fn_8020B430(void *unused, void *arg)
{
    if (lbl_805579CC != 0) {
        short value = fn_80052AA4(arg);
        lbl_805579CC[5] = value;
    }
    return 1;
}
