// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float fn_80072130(char *);
void fn_802ED050(char *self)
{
    *(float *)(self + 4) = 0.0f;
    *(float *)(self + 8) = fn_80072130(lbl_804D846C);
    *(int *)(self + 0xC) = *(int *)(self + 0x10) = 0;
}
