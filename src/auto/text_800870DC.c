// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_80558B00;
extern const float lbl_80555158;

typedef struct {
    int unk0;
    char pad04[0x14];
    int p18;
} Hdr870DC;

typedef struct {
    void *vtable;
    int unk04;
    unsigned short unk08;
    unsigned short unk0a;
    unsigned short unk0c;
    unsigned short unk0e;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    float unk20;
    char pad24[0x10];
    int unk34;
} Descr870DC;

typedef struct {
    int *p0;
    int *p4;
    int *p8;
    int f0c;
    float f10;
} Info870DC;
