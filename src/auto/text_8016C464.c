// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016C4CC(void);
extern unsigned long fn_8005FE94();
extern int fn_8016D0A4(void *);
int fn_8016C464(void)
{
    int base = fn_8016C4CC();
    int extra = fn_8016D0A4((void *)(fn_8005FE94(0) + 0x32A4C));
    return base + extra;
}
