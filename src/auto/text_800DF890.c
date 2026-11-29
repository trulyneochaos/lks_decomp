// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_800904A0(void *object, int id);
void fn_800DF890(void)
{
    char *object = fn_80059AB4();
    fn_800904A0(object + 0x164c, 0x2cb);
}
