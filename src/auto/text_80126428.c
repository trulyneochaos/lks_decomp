// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char *fn_8007E62C(void *);
extern const char lbl_804984DC[];
extern const char lbl_804984BC[];
char *fn_80126428(void *self, int **arg)
{
    int index;

    if (self == 0)
        return 0;
    if (*arg == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    if (*arg != 0)
        index = (*arg)[4];
    else
        index = 0;
    if (self == 0)
        return 0;
    return *(char **)(fn_8007E62C(self) + 0xf0) + index * 0x30;
}
#pragma global_optimizer reset
