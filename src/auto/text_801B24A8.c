// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8016FEB0(void *);
extern void fn_802C6A50(int, int);
int fn_801B24A8(void *self, int event)
{
    if (event != 1) {
        return 0;
    }
    fn_802C6A50(fn_8016FEB0(self), -1);
    return 1;
}
