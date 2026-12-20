// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void fn_8036E144(void *self, unsigned int i);
void __dl__FPv(void *p);
void *fn_8036D80C(char *self, int flag)
{
    unsigned int i;
    if (self != 0) {
        for (i = 0; i < *(unsigned int *)(self + 0x9014); i++) {
            fn_8036E144(self, i);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
}
