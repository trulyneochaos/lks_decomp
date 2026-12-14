// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float v[4]; } Vec4;
typedef struct {
    int unk_0x0;
    int unk_0x4;
    int unk_0x8;
    int unk_0xC;
    int unk_0x10;
    int unk_0x14;
    int unk_0x18;
    char pad1C[0x8];
    char unk_0x24[0x1C];
    char unk_0x40[0x5C];
    float unk_0x9C;
    int unk_0xA0;
    float unk_0xA4[32];
} Unk802BA498;

extern const float lbl_8055D8D4;
extern const float lbl_8055D8E4;
extern const double lbl_8055D8E8;

extern void fn_802E87A0(void);
extern void fn_8018A8E4(void);
extern void fn_801AD38C(void*);
extern void fn_801AD52C(void*, float, float, float);
extern void fn_801AD530(void*, float, float, float);
extern void fn_801AD418(void*, int);
extern void fn_802B97FC(void*, int, int, int, int);
extern void fn_802B9810(void*, int, int, Vec4*);

