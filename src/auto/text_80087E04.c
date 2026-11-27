// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80087E04 {
    void* unk_0;
    unsigned char unk_4;
    unsigned char unk_5[3];
    int unk_8;
    int unk_c;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
} Unk80087E04;

extern char lbl_80498CB4[];

extern char lbl_80498CB4[];
void fn_80087E04(char* p) {
    *(char**)p = &lbl_80498CB4[0];
    p[4] = 0xff;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0x1c) = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x18) = 0;
}
