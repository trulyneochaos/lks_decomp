// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559000;
extern const float lbl_80559018;
extern void fn_800724AC(void *p);
void fn_80097D24(char *self)
{
    *(unsigned char *)(self + 5) = 0xff;
    *(unsigned char *)(self + 6) = 0xff;
    *(unsigned char *)(self + 7) = 0xff;
    *(unsigned char *)(self + 8) = 0xff;
    *(float *)(self + 0x10) = lbl_80559000;
    *(float *)(self + 0x3c) = lbl_80559000;
    *(float *)(self + 0xc) = lbl_80559018;
    *(float *)(self + 0x38) = lbl_80559000;
    *(unsigned char *)(self + 0x40) = 0;
    *(unsigned int *)(self + 0x44) = 0;
    fn_800724AC(self + 0x14);
    fn_800724AC(self + 0x20);
}
