// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_800AEE70(void);
extern int fn_800B4A88(void);
extern unsigned short fn_800581B4(void *, void *, int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8004B4E4(void *);
extern int fn_8014ECBC(unsigned char);
extern void *lbl_80557568;
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80050F94(char *self)
{
    int valid = 1;
    int available;
    unsigned char type;
    unsigned int entries[50];

    fn_800AEE70();
    available = fn_800B4A88();
    if (available <= fn_800581B4(lbl_80557568, entries, 50))
        valid = 0;
    type = fn_8014D0B8(*(void **)(self + 0x10));
    if (fn_8004B4E4(self))
        valid = 0;
    if (!fn_8014ECBC(type))
        valid = 0;
    return valid;
}
