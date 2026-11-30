#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8031F00C(int self, int msg, int value);
int fn_8031F1A4(int self, int msg, unsigned int *out);

int fn_8031F4A0(int self, int msg, int value, int cls)
{
    switch (msg) {
    case 0x10001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x60;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x60;
        }
        break;
    default:
        return fn_8031F00C(self, msg, value);
    }
    return 1;
}

int fn_8031F4E8(int self, int msg, unsigned int *out, int cls)
{
    if (out == 0) {
        return 0;
    }
    switch (msg) {
    case 0x10001:
        *out = (*(unsigned int *)(self + 0xcc) & 0x60) != 0;
        break;
    default:
        return fn_8031F1A4(self, msg, out);
    }
    return 1;
}

