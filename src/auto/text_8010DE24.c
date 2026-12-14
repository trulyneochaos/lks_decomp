// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct UnkDE00 {
    unsigned char pad_0[0xc];
    short unk_c;
    short unk_e;
    short unk_10;
    short unk_12;
    unsigned char* unk_14;
    unsigned char pad_18[0x4];
    int unk_1c;
} UnkDE00;

void fn_8010DE24(UnkDE00* p, int a, int b, unsigned char c, unsigned char d) {
    int off;
    short tmp;
    unsigned char* buf;
    if (p->unk_14 == 0) {
        return;
    }
    if (p->unk_c > a) {
        return;
    }
    if (p->unk_e > b) {
        return;
    }
    if (p->unk_10 <= a) {
        return;
    }
    tmp = p->unk_12;
    if (!((tmp ^ b) & ~tmp & 0x80000000)) {
        return;
    }
    buf = p->unk_14;
    off = (a - p->unk_c) * p->unk_1c + ((int)buf - p->unk_e + b);
    buf[off] = (buf[off] & 0xf) | (c << 4) | d;
}

int fn_8010DEB8(UnkDE00* p, int a, int b) {
    int t;
    if (p->unk_14 != 0) {
        if (p->unk_c > a) {
            return 0;
        }
        if (p->unk_e > b) {
            return 0;
        }
        if (p->unk_10 <= a) {
            return 0;
        }
        t = p->unk_12;
        if (((t ^ b) & ~t) < 0) {
            return (a - p->unk_c) * p->unk_1c + ((int)p->unk_14 - p->unk_e + b);
        }
    }
    return 0;
}
