#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8031F4E8(int self, int msg, unsigned int *out, int cls);
int fn_8031F4A0(int self, int msg, int value, int cls);
int fn_8031D668(int self, int msg, int value)
{
    int cls = 0x20000;

    switch (msg) {
    case 0x20001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x100;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x100;
        }
        break;
    default:
        return fn_8031F4A0(self, msg, value, cls);
    }
    return 1;
}

int fn_8031D6B0(int self, int msg, unsigned int *out)
{
    int cls;

    if (out == 0) {
        return 0;
    }
    cls = 0x20000;
    switch (msg) {
    case 0x20001:
        *out = (*(unsigned int *)(self + 0xcc) >> 8) & 1;
        break;
    default:
        return fn_8031F4E8(self, msg, out, cls);
    }
    return 1;
}
