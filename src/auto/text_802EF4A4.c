// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj802EF4A4 {
    unsigned char pad0[4];
    int state;
    unsigned char pad8[4];
    int fc;
    unsigned short *tex;
    int src;
    unsigned char pad18[0xb4];
    int size;
} Obj802EF4A4;
extern const float lbl_80487A64[15];
extern double lbl_8055E258;
extern float lbl_8055E268;
extern void fn_802EF654(void *, int, int);
extern void fn_802EF48C(Obj802EF4A4 *);
extern int fn_802EF6A4(void);
extern void fn_80092BF0(float *, float *, float *, float);
