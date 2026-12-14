// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498FC0[];
void fn_8008F9E4(char *);
void fn_8008FA04(char *);
void fn_8007288C(void *);
void fn_800728C0(void *);
char *fn_8008FCF0(char *self)
{
    fn_8008F9E4(self);
    *(void **)(self + 8) = lbl_80498FC0;
    fn_8007288C(self + 0x10);
    fn_8008FA04(self);
    fn_800728C0(self + 0x10);
    self[0x34] = 1;
    return self;
}
