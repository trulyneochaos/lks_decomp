// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_800AEE70(void);
extern int fn_800B2BC4(void);
extern void OSReport(const char *, ...);
extern const char lbl_80486750[];
int fn_802DFF54(void)
{
    char *state = fn_800AEE70();

    *(unsigned short *)(state + 0x788c) |= 2;
    OSReport(lbl_80486750, fn_800B2BC4());
    return 1;
}
