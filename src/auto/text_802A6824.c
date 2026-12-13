// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800D907C(void *);
extern void fn_802BB988(void *);
extern void fn_80083F70(void *);
extern void fn_800724AC(void *);
extern void PSMTXIdentity(void *);
extern char lbl_804AB688[];
extern const float lbl_8055D350;
extern const float lbl_8055D354;
void *fn_802A6824(char *self)
{
    fn_800D907C(self);
    *(void **)self = lbl_804AB688;
    fn_802BB988(self + 0x20c);
    fn_80083F70(self + 0x2c0);
    fn_800724AC(self + 0x228);
    fn_800724AC(self + 0x24c);
    fn_800724AC(self + 0x258);
    fn_800724AC(self + 0x26c);
    fn_800724AC(self + 0x234);
    fn_800724AC(self + 0x240);
    PSMTXIdentity(self + 0x288);
    *(float *)(self + 0x264) = lbl_8055D350;
    *(float *)(self + 0x268) = lbl_8055D354;
    *(short *)(self + 0x224) = 0;
    *(int *)(self + 0x220) = 0;
    *(int *)(self + 0x27c) = 0;
    *(int *)(self + 0x278) = 0;
    *(int *)(self + 0x284) = 0;
    *(int *)(self + 0x2b8) = 0;
    *(int *)(self + 0x2bc) = 0;
    *(int *)(self + 0x2cc) = 0;
    self[0x2d0] = 0;
    return self;
}
