// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

typedef struct Obj80183140 {
    /* 0x00 */ void *mHandle;
    /* 0x04 */ char pad04[0x10];
    /* 0x14 */ Vec3 v14;
    /* 0x20 */ Vec3 v20;
    /* 0x2c */ Vec3 mRot;
    /* 0x38 */ float f38;
    /* 0x3c */ float f3c;
    /* 0x40 */ float f40;
    /* 0x44 */ unsigned char flag44;
} Obj80183140;

extern const float lbl_8055B100;
extern const float lbl_8055B104;
extern const float lbl_8055B108;
extern void fn_8008A0DC(void *, float *);
extern void fn_8008A0C0(void *, float *);
extern float fn_80089CB8(void *);
extern float fn_80089BD8(void *);
extern void fn_8018379C(Obj80183140 *, Vec3 *, float);
extern void fn_80181554(Vec3 *, void *, float);
extern void fn_80310564(void *, float, float, float, float);
