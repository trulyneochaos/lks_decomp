// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80483E60[];
void OSReport(const char *, ...);

void fn_802C162C(char *self, int flag)
{
    const char *a;
    const char *b;

    a = flag ? lbl_80483E60 + 0x3f : lbl_80483E60 + 0x44;
    b = *(unsigned char *)(self + 0x46) ? lbl_80483E60 + 0x3f : lbl_80483E60 + 0x44;
    OSReport(lbl_80483E60 + 0x49, b, a);
    *(unsigned char *)(self + 0x46) = flag;
}
