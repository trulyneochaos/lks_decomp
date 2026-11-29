// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_80090418(void *, void *, int);
void fn_800DCA88(void *src)
{
    fn_80090418(fn_80059AB4() + 0x164c, src, 0x2d0);
}
