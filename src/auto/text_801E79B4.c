// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_802DA924(void);
extern void fn_802DAB04(unsigned long, int);
int fn_801E79B4(void* unused, int flag)
{
    if (flag != 0) {
        return 0;
    }
    fn_802DAB04(fn_802DA924(), 0);
    return 1;
}
