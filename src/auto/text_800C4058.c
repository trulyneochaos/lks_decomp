// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_80083F70(void *);
extern char lbl_8049A984[];
char *fn_800C4058(char *self)
{
    fn_80090740(self);
    *(void **)self = lbl_8049A984;
    fn_80083F70(self + 0x24);
    self[0x19] = 1;
    self[0x20] = 0;
    return self;
}
