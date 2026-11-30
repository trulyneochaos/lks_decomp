// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802E638C(char *self);
void fn_802E6618(char *self)
{
    *(int*)(self + 0x10) = 3;
    fn_802E638C(self);
}

void fn_802E6624(void)
{
}
