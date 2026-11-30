#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern unsigned char fn_8016FEB0(void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80173ACC(unsigned char *self, unsigned char *out)
{
    if (self == 0)
        return 0;
    out[0] = fn_8016FEB0(self);
    out[1] = fn_8016FEB0(self + 8);
    out[2] = fn_8016FEB0(self + 0x10);
    out[3] = fn_8016FEB0(self + 0x18);
    return 4;
}
