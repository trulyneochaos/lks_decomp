// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_801B66B8(void);
extern void fn_80090110(void *a, void *b, int c);
void fn_801B6718(void)
{
    fn_80090110(fn_80059AB4() + 0x1614, fn_801B66B8, 0);
}
