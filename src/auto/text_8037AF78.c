// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_804533FC(void *, int);
void fn_8037AF78(char *self)
{
    fn_804533FC(self, 4);
    fn_804533FC(self + 0x10, 4);
    *(int *)(self + 0xc) = 0;
    *(int *)(self + 0x1c) = 0;
}
