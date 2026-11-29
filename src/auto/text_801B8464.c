// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B96C;
void fn_801B7D34(void);
void fn_801B8464(char *p)
{
    float z;
    p[8] = 0;
    fn_801B7D34();
    z = lbl_8055B96C;
    *(float*)(p + 0xc) = z;
    *(float*)(p + 0x10) = z;
    *(float*)(p + 0x14) = z;
}
