// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void fn_800900B4(void *);
int fn_80174538(void *object, int event)
{
    if (event != 0) {
        return 0;
    }
    fn_800900B4((char *)fn_80059AB4() + 0x164c);
    return 1;
}
