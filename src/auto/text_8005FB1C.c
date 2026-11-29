// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80228C5C(void *, int);
extern void __dl__FPv(void *);
void *dtor_8005FB1C(void *self, int flag)
{
    if (self != 0) {
        dtor_80228C5C((char *)self + 0x1a4, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
