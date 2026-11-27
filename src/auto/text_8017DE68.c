// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80060340(void);
extern void fn_801703C8(void *p, int v);
int fn_8017DE68(void *self, int mode)
{
    if (mode != 1)
        return 0;
    fn_801703C8(self, (unsigned char)fn_80060340());
    return 1;
}
