// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char data[37]; } Bytes37;
typedef struct { unsigned char data[9]; } Bytes9;
typedef struct {
    int unk0, unk4;
    unsigned char unk8;
    int unkC;
    unsigned char unk10;
    int unk14;
    Bytes37 unk18;
    Bytes9 unk3D;
} Unk801AC8C0;

#pragma optimize_for_size on
Unk801AC8C0 *fn_801AC8C0(Unk801AC8C0 *dst, const Unk801AC8C0 *src)
{
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
    dst->unkC = src->unkC;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    dst->unk3D = src->unk3D;
    return dst;
}
