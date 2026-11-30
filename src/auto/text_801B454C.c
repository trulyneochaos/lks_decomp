// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B8B0;
void fn_801B587C(char *self);
void fn_801B651C(char *self, int v);
void fn_801B62FC(char *self, int v);
void fn_801B454C(char *self)
{
    float f;

    *(int *)(self + 0xc4) = 0;
    fn_801B587C(self);
    fn_801B651C(self, -1);
    fn_801B62FC(self, 0);
    f = lbl_8055B8B0;
    *(short *)(self + 0x120) = -1;
    self[0x1c8] = -1;
    *(int *)(self + 0x138) = 0;
    *(float *)(self + 0xc8) = f;
    self[0x134] = 0;
    *(int *)self = 0;
    self[0xcc] = 1;
}
