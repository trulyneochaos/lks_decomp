// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __destroy_arr(void *, void *, int, int);
void __dl__FPv(void *);
void *dtor_800AEC94(void *, int);
void *dtor_800AECD4(void *, int);
void *dtor_8004CD58(void *, int);
int dtor_800AEBF4(char *self, int param_2)
{
    if (self != 0) {
        __destroy_arr(self + 0x1b0, (void *)dtor_800AEC94, 0x14, 0x10);
        __destroy_arr(self + 0x68, (void *)dtor_800AECD4, 0x28, 8);
        if (self != 0) {
            __destroy_arr(self + 4, (void *)dtor_8004CD58, 8, 10);
        }
        if (0 < param_2) {
            __dl__FPv(self);
        }
    }
    return (int)self;
}
