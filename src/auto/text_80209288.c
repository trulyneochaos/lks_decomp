// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern u8 lbl_804A6900[];
extern float lbl_8055C074;

void fn_80209288(char *p)
{
    struct BF { unsigned char f : 8; };

    *(int *)(p + 0x1c) = 0;
    *(int *)(p + 4) = -1;
    *(short *)(p + 0x12) = 0;
    *(short *)(p + 0x14) = 1;
    *(short *)(p + 0x16) = 0;
    ((struct BF *)(p + 0x18))->f = 0;
    *(void **)p = lbl_804A6900;
    *(float *)(p + 0x2c) = lbl_8055C074;
    *(char *)(p + 0x20) = 0;
    *(int *)(p + 0x34) = -1;
    *(int *)(p + 0x30) = -1;
    *(int *)(p + 0x1c) = 0;
}
