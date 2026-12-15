// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3_800E92FC { float x, y, z; } Vec3_800E92FC;
typedef struct Unk800E92FC {
    unsigned char a;
    unsigned char b;
    unsigned char pad[0x1a];
    Vec3_800E92FC at_1c;
    float f28;
    float f2c;
    float f30;
} Unk800E92FC;
typedef struct Arg800E92FC { Vec3_800E92FC v0; Vec3_800E92FC v1; } Arg800E92FC;

extern unsigned long fn_800651A8(void);
extern int fn_80067CB4(void *, void *, void *, void *);
extern float lbl_80559EB8;
extern float lbl_80559EC0;
extern float lbl_80559EC8;
