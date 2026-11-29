// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80472260[];
extern void fn_801BEEE8(char *self, char *a, char *b, int c);
void fn_801BECD0(char *self)
{
    fn_801BEEE8(self, lbl_80472260, self + 0x460, *(int *)(self + 0xF504) * 0x1200 + 0x60a0);
}
