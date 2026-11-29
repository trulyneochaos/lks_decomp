// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
void fn_804533FC(void *, int);

void *dtor_8007FDF4(void *self, int f)
{
    if (self != 0) {
        fn_804533FC(self, 4);
        if (f > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
