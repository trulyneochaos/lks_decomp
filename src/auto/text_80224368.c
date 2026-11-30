// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void dtor_800728BC(void *, int);
void __dl__FPv(void *);
void *fn_80224368(void *self, int flag)
{
    if (self != 0) {
        dtor_800728BC((char *)self + 0x18, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
