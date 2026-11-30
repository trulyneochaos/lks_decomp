// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8014A978(void);
extern int fn_8014B214(char *, int);
extern unsigned long fn_801358EC(void);
extern void fn_80134F04(void *, void *);
#pragma global_optimizer off
int fn_80135008(void *unused, char *arg)
{
    unsigned long v = 0;

    switch (*(unsigned short *)(arg + 8)) {
    case 0:
        v = fn_8014B214((char *)fn_8014A978(), *(short *)(arg + 0xa));
        break;
    case 1:
        v = fn_8014A978();
        break;
    case 2:
        v = fn_801358EC();
        break;
    }
    fn_80134F04((void *)v, arg);
    return 0;
}
