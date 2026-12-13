// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __destroy_arr(void *, void *, int, int);
extern char dtor_800A0D3C[];
extern char dtor_800A1DF4[];
int fn_800A1118(int self, int param_2)
{
    if (self != 0) {
        __destroy_arr((char *)self + 0x384, dtor_800A0D3C, 0x14, 10);
        __destroy_arr((char *)self + 0x30c, dtor_800A0D3C, 0x14, 6);
        __destroy_arr((char *)self + 0xc, dtor_800A1DF4, 0x80, 6);
        if (0 < param_2) {
            __dl__FPv(self);
        }
    }
    return self;
}
