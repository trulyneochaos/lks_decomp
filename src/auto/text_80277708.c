// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void __dl__FPv(void *);
void *__dt__Q44nw4r3snd6detail14AxVoiceManagerFv(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x18 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0x18, 0);
        }
        if (self + 0xc != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0xc, 0);
        }
        if (self != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
