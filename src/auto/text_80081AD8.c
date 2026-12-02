// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern int fn_8028FCE8(void *, int, void *, int);
extern char lbl_80460328[];
extern char lbl_80498580[];
int fn_80081AD8(char *self, int mode)
{
    int result;

    if (*(int *)(self + 4) == 0) {
        OSReport(lbl_80460328 + 0x1c1);
        return 0;
    }
    result = fn_8028FCE8(self + 8, mode, self + 0xf0, 0);
    OSReport(lbl_80460328 + 0x1db, lbl_80498580, result);
    return result;
}
