// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8010D210(char *dst, char *src)
{
    int v1 = *(int *)(src + 4);
    int v2 = *(int *)(src + 8);
    int v3 = *(int *)(src + 0xc);
    int v4 = *(int *)(src + 0x10);

    *(short *)(dst + 0xc) = (short)v1;
    *(short *)(dst + 0xe) = (short)v2;
    *(short *)(dst + 0x10) = (short)v3;
    *(short *)(dst + 0x12) = (short)v4;
    *(int *)(dst + 0x18) = (short)v3 - (short)v1;
    *(int *)(dst + 0x1c) = (short)v4 - (short)v2;
    *(int *)(dst + 0x20) = *(int *)src;
    *(int *)(dst + 0x24) = *(int *)(src + 0x14);
    *(int *)(dst + 0x28) = *(int *)(src + 0x18);
}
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
