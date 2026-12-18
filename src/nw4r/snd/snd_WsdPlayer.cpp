extern "C" {
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027943C(void *self);
extern void Init__Q44nw4r3snd6detail8LfoParamFv(void *p);
extern char lbl_804AAC98[];
void *fn_8029DA44(char *self)
{
    fn_8027943C(self);
    *(int *)(self + 0xd0) = 0;
    *(int *)(self + 0xd4) = 0;
    *(int *)(self + 0xdc) = 0;
    *(int *)(self + 0xe0) = 0;
    *(void **)self = lbl_804AAC98;
    *(void **)(self + 0xd8) = lbl_804AAC98 + 0x24;
    *(void **)(self + 0xe4) = lbl_804AAC98 + 0x38;
    *(char *)(self + 0xe8) = 0;
    Init__Q44nw4r3snd6detail8LfoParamFv(self + 0x114);
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_8029DAB0(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D1C0;
extern void fn_80279730(char *);
/* (duplicate declaration removed when merging pieces) */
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
#pragma pop

}
