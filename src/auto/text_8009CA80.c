// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
int fn_80072160(void *);
void fn_8009CA80(char *p)
{
    *(short *)(p + 0x1f02) = fn_80072160(lbl_804D846C);
}
