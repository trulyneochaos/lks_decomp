// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055DB1C;
extern const float lbl_8055DB20;
extern void fn_8029EE30(void);
void* memset(void* dest, int ch, unsigned int count);
int fn_802D0CFC(char *p)
{
    fn_8029EE30();
    memset(p + 0x7c, 0, 0x100);
    memset(p + 0x180, 0, 0x100);
    *(int *)(p + 0x17c) = 0;
    *(float *)(p + 0x280) = lbl_8055DB1C;
    *(float *)(p + 0x284) = lbl_8055DB20;
    return 1;
}
