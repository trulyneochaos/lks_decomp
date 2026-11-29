// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029EE30(void *);
extern void fn_8019DF88(void);
int fn_80215D78(unsigned int *self)
{
    fn_8029EE30(self);
    self[0x7c / 4] = 0;
    self[0x80 / 4] = 0;
    fn_8019DF88();
    return 1;
}
