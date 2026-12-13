// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void __dt__Q34nw4r3snd9SoundHeapFv(void *, int);
extern void __dt__Q34nw4r3snd18SoundArchivePlayerFv(void *, int);
extern void __dl__FPv(void *);
void *fn_80080490(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x11c != 0 && self + 0x128 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0x128, 0);
        }
        __dt__Q34nw4r3snd9SoundHeapFv(self + 0xf0, -1);
        __dt__Q34nw4r3snd18SoundArchivePlayerFv(self + 8, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
