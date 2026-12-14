// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
extern const float lbl_80558AE0;
extern const float lbl_80558AE4;

typedef struct {
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    int unk14;
    unsigned char unk18;
} unkStruct_84824;

void *fn_80084824(void *p, int f)
{
    if (p != 0) {
        *(float *)((char *)p + 0x0) = lbl_80558AE0;
        *(float *)((char *)p + 0x4) = lbl_80558AE0;
        *(float *)((char *)p + 0x8) = lbl_80558AE0;
        *(float *)((char *)p + 0xc) = lbl_80558AE0;
        *(float *)((char *)p + 0x10) = lbl_80558AE4;
        *(int *)((char *)p + 0x14) = 0;
        *(char *)((char *)p + 0x18) = 1;
        if (f > 0)
            __dl__FPv(p);
    }
    return p;
}
