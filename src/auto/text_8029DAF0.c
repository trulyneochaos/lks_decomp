// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D1C0;
void fn_80279730(char *);
void Init__Q44nw4r3snd6detail8LfoParamFv(char *);
void fn_8029DAF0(char *self, int a, int b, int c)
{
    float f;
    fn_80279730(self);
    f = lbl_8055D1C0;
    *(unsigned char *)(self + 0xe9) = 0;
    *(unsigned char *)(self + 0xea) = 0;
    *(unsigned char *)(self + 0xec) = 0;
    *(float *)(self + 0xf0) = f;
    *(int *)(self + 0xf4) = a;
    *(unsigned char *)(self + 0xf8) = 0x40;
    *(int *)(self + 0xfc) = b;
    *(int *)(self + 0x100) = c;
    *(int *)(self + 0x104) = 0;
    *(int *)(self + 0x108) = -1;
    *(float *)(self + 0x124) = f;
    *(unsigned char *)(self + 0x128) = 0x40;
    *(unsigned char *)(self + 0x129) = 0;
    *(unsigned char *)(self + 0x12a) = 0;
    *(unsigned char *)(self + 0x12b) = 0;
    *(unsigned char *)(self + 0x12c) = 0;
    *(unsigned char *)(self + 0x12d) = 0x7f;
    Init__Q44nw4r3snd6detail8LfoParamFv(self + 0x114);
    *(unsigned char *)(self + 0xeb) = 0;
    *(int *)(self + 0x130) = 0;
}
