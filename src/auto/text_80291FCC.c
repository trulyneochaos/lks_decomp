// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80453698(void *p, int flag);
extern void __dl__FPv(void *p);

void *fn_80291FCC(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x384 != 0) {
            fn_80453698(self + 0x384, 0);
        }
        if (self + 0x378 != 0) {
            fn_80453698(self + 0x378, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
