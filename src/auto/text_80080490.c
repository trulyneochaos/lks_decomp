// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80453698(void *, int);
extern void dtor_8029042C(void *, int);
extern void dtor_8028CB24(void *, int);
extern void __dl__FPv(void *);
void *fn_80080490(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x11c != 0 && self + 0x128 != 0) {
            fn_80453698(self + 0x128, 0);
        }
        dtor_8029042C(self + 0xf0, -1);
        dtor_8028CB24(self + 8, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
