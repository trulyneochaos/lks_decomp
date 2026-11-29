// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800A29F8();
void fn_800A2AA8(char *, char *);
void fn_800A2A4C(char *, char *);
void fn_800A2A30(char *, char *);
void fn_800A2F74(char *);
void fn_800FC1C8(char *self)
{
    fn_800A29F8();
    fn_800A2AA8(self, self + 0x2f0);
    fn_800A2A4C(self, self + 0x2e4);
    fn_800A2A30(self, self + 0x2d8);
    fn_800A2F74(self);
}
