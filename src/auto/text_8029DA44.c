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
