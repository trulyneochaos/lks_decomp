// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8019DF48(void);
void fn_80271AFC(void *);
void fn_80341D28(unsigned char *self, unsigned char value)
{
    self[0x11f9] = value;
    self[0x11f8] = 1;
    fn_8019DF48();
    fn_80271AFC(self + 0x1210);
}
