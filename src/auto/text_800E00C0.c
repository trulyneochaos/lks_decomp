// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct UnkObj800E00C0 {
    u8 pad0[0x18];
    u8 state;
    u8 pad19[7];
    int t1;
    int t2;
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    u8 pad40[8];
    u8 buf[0x50];
    u8 pad9c[0x30];
    u8 buffer[0x40];
} UnkObj800E00C0;

extern void fn_801ADB88(int, int, int, int);
extern u8 *fn_80059AB4(void);
extern unsigned short fn_800E4040(void *);
extern void *fn_801BB5A8(void);
extern int fn_801AFC30(void);
typedef struct UnkObj800E00C0 UnkObj800E00C0;
extern UnkObj800E00C0 *fn_80056288(void *);
extern void fn_8008DD98(void);
extern u8 *fn_80059E4C(void);
extern void *fn_80095E60(void *);
extern void *fn_802CC0A0(void);
extern void fn_802D4D88(void *, void *, int);
extern void fn_802D3DB0(void *, void *, void *, void *);
extern void fn_800592C4(void *, float);
extern void fn_801BBC2C(void *, int, int);
extern void *fn_80097A64(void);
extern void fn_8008B7D8(void *, int);
extern void fn_80096368(void);
extern void fn_80093ADC(void *, void *, int);
extern void fn_80095B10(void *, void *, int);
extern void fn_80093AD8(void *, void *, int);
extern void fn_80059668(void *, float);
extern void fn_801ADABC(int, int, int, int);
extern void *lbl_80557568;
extern float lbl_80559D68;
typedef struct UnkStr80464944 { char pad[0x188]; char s[4]; } UnkStr80464944;
extern UnkStr80464944 lbl_80464944_188;
