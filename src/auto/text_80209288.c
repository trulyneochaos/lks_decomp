// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern u8 lbl_804A6900[];
extern float lbl_8055C074;

typedef struct {
    void *vtable;        /* 0x00 */
    int unk4;            /* 0x04 */
    char unk8[0xa];      /* 0x08 */
    short unk12;         /* 0x12 */
    short unk14;         /* 0x14 */
    short unk16;         /* 0x16 */
    u8 unk18 : 8;        /* 0x18 */
    u8 unk19[3];         /* 0x19 */
    int unk1c;           /* 0x1c */
    char unk20;          /* 0x20 */
    char unk21[0xb];     /* 0x21 */
    float unk2c;         /* 0x2c */
    int unk30;           /* 0x30 */
    int unk34;           /* 0x34 */
} Obj_80209288;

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
