// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern char *fn_80169180(void);
int fn_8017C2F8(void *p, int event)
{
    int value;

    if (event != 1) {
        return 0;
    }

    value = fn_8016FEB0(p);
    if (value < 0) {
        value = 0;
    }
    *(int *)(fn_80169180() + 0x568c) = value;
    return 1;
}
