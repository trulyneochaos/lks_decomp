// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    /*0x00*/ int unk_00;
    /*0x04*/ int unk_04;
    /*0x08*/ int unk_08;
    /*0x0C*/ int unk_0C;
    /*0x10*/ int unk_10;
    /*0x14*/ int unk_14;
    /*0x18*/ int unk_18;
} UnkSrc8010D210;

typedef struct {
    /*0x00*/ char unk_00[0xC];
    /*0x0C*/ short unk_0C;
    /*0x0E*/ short unk_0E;
    /*0x10*/ short unk_10;
    /*0x12*/ short unk_12;
    /*0x14*/ char unk_14[0x4];
    /*0x18*/ int unk_18;
    /*0x1C*/ int unk_1C;
    /*0x20*/ int unk_20;
    /*0x24*/ int unk_24;
    /*0x28*/ int unk_28;
} UnkDst8010D210;

void fn_8010D210(UnkDst8010D210 *dst, UnkSrc8010D210 *src)
{
    int w, h;

    dst->unk_0C = src->unk_04;
    dst->unk_0E = src->unk_08;
    dst->unk_10 = src->unk_0C;
    w = (short)src->unk_0C - (short)src->unk_04;
    dst->unk_12 = src->unk_10;
    h = (short)src->unk_10 - (short)src->unk_08;
    dst->unk_18 = w;
    dst->unk_1C = h;
    dst->unk_20 = src->unk_00;
    dst->unk_24 = src->unk_14;
    dst->unk_28 = src->unk_18;
}