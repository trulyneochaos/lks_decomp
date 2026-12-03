// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800724AC(void *);
extern const float lbl_80558C00;
extern const float lbl_80558C10;
extern const float lbl_80558C14;
void fn_8008DADC(unsigned char *self)
{
    fn_800724AC(self + 0x14);
    fn_800724AC(self + 0x20);
    fn_800724AC(self + 0x2c);
    fn_800724AC(self + 0x38);
    *(float *)(self + 0x44) = lbl_80558C00;
    *(float *)(self + 0xc) = lbl_80558C00;
    *(int *)(self + 0x60) = 0;
    *(float *)(self + 0x48) = lbl_80558C10;
    *(int *)(self + 0x74) = 0;
    self[0x72] = 0;
    *(short *)(self + 0x70) = -1;
    self[0x78] = 0;
    self[0x79] = 0;
    self[0x94] = 0;
    fn_800724AC(self + 0x7c);
    *(float *)(self + 0x4c) = lbl_80558C14;
    fn_800724AC(self + 0x88);
    self[0x73] = 0;
}
