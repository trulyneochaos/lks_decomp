// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801A91F0(int a, int b) {
    unsigned char t = fn_8014D0B8(b);
    int r = 0;
    if (t == 0x18) r = 1;
    else if (t == 0x21) r = 0xc;
    else if (t == 0x2a) r = 0x13;
    else if (t == 0x17) r = 0;
    else if (t == 0x25) r = 0xa;
    else if (t == 0x26) r = 0xf;
    else if (t == 0x1f) r = 6;
    else if (t == 0x1e) r = 8;
    else if (t == 0x23) r = 0xe;
    else if (t == 0x1b) r = 4;
    else if (t == 0x1c) r = 7;
    else if (t == 0x22) r = 0xd;
    else if (t == 0x24) r = 0xb;
    else if (t == 0x20) r = 9;
    else if (t == 0x27) r = 0x10;
    else if (t == 0x28) r = 0x12;
    else if (t == 0x29) r = 0x11;
    else if (t == 0x19) r = 2;
    else if (t == 0x1a) r = 3;
    else if (t == 0x1d) r = 5;
    return r;
}
