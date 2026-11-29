// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void);
extern char *fn_80059AB4(void);
extern void fn_800904A0(void *, void *);
int fn_80174574(void *context, int command)
{
    void *entry;
    if (command != 1) {
        return 0;
    }
    entry = fn_8016FEB0();
    fn_800904A0(fn_80059AB4() + 0x164c, entry);
    return 1;
}
