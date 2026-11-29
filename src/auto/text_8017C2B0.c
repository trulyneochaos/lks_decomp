// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *p);
extern char *fn_80169180(void);
int fn_8017C2B0(void *p, int event)
{
    void *value;

    if (event != 1) {
        return 0;
    }

    value = fn_8016FEB0(p);
    *(void **)(fn_80169180() + 0x5694) = value;
    return 1;
}
