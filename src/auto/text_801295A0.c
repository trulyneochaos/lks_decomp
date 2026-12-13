// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049F140[];
extern float lbl_8055A680;
void fn_80126508();
void __construct_array();
void fn_800A1060();
void fn_800A1118();

typedef struct {
    char pad0[0x10];
    void *field_10;
    int i14;
    int i18;
    unsigned char b20;
    char pad1[0x4fc - 0x21];
    unsigned char b4fc;
    char pad2[0x9d8 - 0x4fd];
    unsigned char b9d8;
    char pad3[0xeb4 - 0x9d9];
    unsigned char beb4;
    char pad4[0x1390 - 0xeb5];
    unsigned char b1390;
    char pad5[0x186c - 0x1391];
    unsigned char b186c;
    char pad6[0x1d44 - 0x186d];
    int i1d44;
    char pad7[0x1d54 - 0x1d48];
    float f1d54;
    float f1d58;
    unsigned char b1d5c;
} Obj;

void *fn_801295A0(void *p)
{
    fn_80126508(p);
    *(void **)p = lbl_8049F140;
    *(void **)((char *)p + 0x10) = lbl_8049F140 + 0x30;
    __construct_array((char *)p + 0x1c, fn_800A1060, fn_800A1118, 0x4dc, 6);
    *(unsigned char *)((char *)p + 0x20) = 0;
    *(unsigned char *)((char *)p + 0x4fc) = 0;
    *(unsigned char *)((char *)p + 0x9d8) = 0;
    *(unsigned char *)((char *)p + 0xeb4) = 0;
    *(unsigned char *)((char *)p + 0x1390) = 0;
    *(unsigned char *)((char *)p + 0x186c) = 0;
    *(unsigned char *)((char *)p + 0x1d5c) = 0;
    *(float *)((char *)p + 0x1d58) = lbl_8055A680;
    *(int *)((char *)p + 0x14) = 0;
    *(int *)((char *)p + 0x18) = 0;
    *(int *)((char *)p + 0x1d44) = 0;
    return p;
}
