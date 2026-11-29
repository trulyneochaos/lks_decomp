// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern int fn_8008FEC8(char *, int);
extern void fn_800DE654(int);
int fn_801E9080(void *self, int index)
{
    int entry;

    if (index != 0)
        return 0;

    entry = fn_8008FEC8((char *)fn_80059AB4() + 0x164c, 0x2ce);
    if (entry != 0)
        fn_800DE654(entry);
    return 1;
}
