// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
#pragma global_optimizer off
int fn_80168350(int unused, int c)
{
    switch (c) {
    case 4: case 5: case 6: case 7: case 8: case 9:
    case 0xb: case 0xc: case 0xd: case 0xe: case 0xf:
    case 0x10: case 0x11:
    case 0x13: case 0x14: case 0x15:
    case 0x40: case 0x49: case 0x4b:
    case 0x54: case 0x56: case 0x57: case 0x58:
    case 0x77: case 0x7a: case 0x7d:
        return 1;
    case 0xa: case 0x12: case 0x55:
        return 0;
    }
    return 0;
}

#pragma global_optimizer off
int fn_801683F8(int unused, int c)
{
    switch (c) {
    case 0x12: case 0x43: case 0x74: case 0x75: case 0x76: case 0x84:
        return 1;
    }
    return 0;
}

int fn_8016843C(int unused, int c)
{
    switch (c) {
    case 0: case 1: case 2: case 3:
    case 0x79: case 0x7a: case 0x7b:
        return 1;
    }
    return 0;
}
