// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802977FC(void *p, int flag);
extern void fn_80284310(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_80285F50(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x49c != 0) {
            fn_802977FC(self + 0x49c, 0);
        }
        fn_80284310(self + 0x100, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
