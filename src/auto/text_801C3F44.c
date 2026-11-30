// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80457C74(void *, int);
extern void __dl__FPv(void *);
void *dtor_801C3F44(char *self, int flags)
{
    if (self != 0) {
        if (self + 0x10 != 0) {
            dtor_80457C74(self + 0x10, 0);
        }
        if (flags > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
