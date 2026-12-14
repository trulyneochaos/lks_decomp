// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049AED8[];
extern void fn_80090740(void *);
extern void fn_8007288C(void *);
extern void fn_8007BCC8(void *);
char *fn_800DE40C(char *self)
{
    fn_80090740(self);
    *(void **)self = lbl_8049AED8;
    fn_8007288C(self + 0x28);
    fn_8007BCC8(self + 0x4c);
    self[0x18] = 0;
    return self;
}
