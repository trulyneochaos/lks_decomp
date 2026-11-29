// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_801336B4(void *, const int *);
extern float fn_8013375C(void *, const int *);
void fn_80144F9C(char *self, int value)
{
    *(short *)(self + 0x18) = fn_801336B4(self, &value);
    *(float *)(self + 0xcc) = fn_8013375C(self, &value);
}
