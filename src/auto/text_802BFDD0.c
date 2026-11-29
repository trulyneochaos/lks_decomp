// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long long fn_802BF6F4(void);
extern void *fn_8005FE94(int);
extern int fn_800608F0(void *, int);
int fn_802BFDD0(void)
{
    union {
        unsigned long long value;
        short *object;
    } result;
    result.value = fn_802BF6F4();
    if (result.object != 0) {
        short index = ((volatile short *)result.object)[0x1a];
        return fn_800608F0((char *)fn_8005FE94(0) + 0x60, index);
    }
    return 0;
}
