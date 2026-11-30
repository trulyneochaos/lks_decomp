#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8031F00C(char *self, int code, int flag);
int fn_8031F1A4(char *self, int code, unsigned *out);

int fn_8031F4A0(char *self, int code, int flag)
{
    if (code != 0x10001) {
        return fn_8031F00C(self, code, flag);
    }
    if (flag == 0) {
        *(unsigned *)(self + 0xcc) &= ~0x60;
    } else {
        *(unsigned *)(self + 0xcc) |= 0x60;
    }
    return 1;
}

int fn_8031F4E8(char *self, int code, unsigned *out)
{
    if (out == 0) {
        return 0;
    }
    if (code != 0x10001) {
        return fn_8031F1A4(self, code, out);
    }
    *out = (*(unsigned *)(self + 0xcc) & 0x60) != 0;
    return 1;
}

