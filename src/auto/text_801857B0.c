// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A4410[];
extern void fn_800A2108(void *);
void *fn_801857B0(void *self)
{
    fn_800A2108(self);
    *(char **)self = lbl_804A4410;
    *(char **)((char *)self + 0x18) = lbl_804A4410 + 0x20;
    return self;
}
