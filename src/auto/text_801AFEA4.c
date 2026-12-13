// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __destroy_arr(void *p, void *dtor, int size, int n);
void fn_801AFF0C(void);
void __dl__FPv(void *p);
void *dtor_801AFEA4(void *self, int flag)
{
    if (self != 0) {
        __destroy_arr((char *)self + 0x24, fn_801AFF0C, 0x1c, 4);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
