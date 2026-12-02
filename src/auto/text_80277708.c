// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80453698(void *, int);
extern void __dl__FPv(void *);
void *fn_80277708(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x18 != 0) {
            fn_80453698(self + 0x18, 0);
        }
        if (self + 0xc != 0) {
            fn_80453698(self + 0xc, 0);
        }
        if (self != 0) {
            fn_80453698(self, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
