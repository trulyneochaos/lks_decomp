// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_805576D0[3];
extern void fn_8004BDB4(void *);
void fn_800BFF00(char *self, float value)
{
    fn_8004BDB4(self + 0x24);
    *(float *)(self + 0x30) = value;
    lbl_805576D0[0] = -1;
    lbl_805576D0[1] = -1;
    lbl_805576D0[2] = 0;
    *(int *)(self + 0xac) = 0;
}
