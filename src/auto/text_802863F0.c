// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A9800[];
extern void Init__Q44nw4r3snd6detail8LfoParamFv(char *);
extern void fn_80286590(char *);
extern const float lbl_8055D010;
extern const float lbl_8055D014;
void *fn_802863F0(char *self)
{
    self[5] = 0;
    *(void **)self = lbl_804A9800;
    Init__Q44nw4r3snd6detail8LfoParamFv(self + 0x8c);
    *(unsigned char *)(self + 0xa4) = 0;
    *(unsigned char *)(self + 0xa5) = 0;
    *(unsigned short *)(self + 0xa6) = 0;
    *(unsigned short *)(self + 0xa8) = 0;
    *(unsigned char *)(self + 0xaa) = 0;
    *(unsigned char *)(self + 0xab) = 0;
    *(unsigned short *)(self + 0xac) = 0;
    *(unsigned short *)(self + 0xae) = 0;
    *(unsigned char *)(self + 0xb0) = 0;
    *(unsigned char *)(self + 0xb1) = 0;
    *(unsigned short *)(self + 0xb2) = 0;
    *(unsigned short *)(self + 0xb4) = 0;
    *(unsigned int *)(self + 0xec) = 0;
    *(unsigned int *)(self + 0xf0) = 0;
    fn_80286590(self);
    return self;
}
