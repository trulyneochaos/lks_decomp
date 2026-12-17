// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" {
extern const float lbl_8055A6A0;
extern const float lbl_8055A6A4;
extern const float lbl_8055A6AC;
extern const float lbl_8055A6B0;
extern const float lbl_8055A6B4;
extern char lbl_80557798;
extern char lbl_80557799;
extern char lbl_8055779A;
extern float lbl_804DE290[3];
extern float lbl_804DE29C[3];
extern float lbl_804DE2A8[3];

extern void MTX34RotXYZFIdx(float *m, float x, float y, float z);
extern void PSMTXConcat(float *a, float *b, float *c);
extern void PSMTXTransApply(float *a, float *b, float x, float y, float z);
extern void PSMTXScaleApply(float *a, float *b, float x, float y, float z);
extern void PSMTXIdentity(float *m);
extern void PSMTXScale(float *m, float x, float y, float z);
extern void fn_800A2C48(void *a, int b, float *c);
extern void fn_800A2F74(void *a);
extern int fn_8007C0BC(void *a);
extern void *fn_8007C1F8(void *a, void *b);
extern void *fn_80099334(void);
extern void fn_80099774(void *a, void *b, void *c);
extern int fn_8007E62C(void *a);
extern void fn_8012A46C(void *a, void *b, int c);
}
struct Obj8012AC54 {
    char pad[4];
    int unk4;
    int unk8;
    char padC[3];
    unsigned char unkF;
    unsigned char unk10;
    char pad11[3];
    float unk14;
    char pad18[0x24-0x18];
    float unk24;
    int unk28;
    char pad2C[0x4c-0x2c];
    int unk4C;
    int *unk50;
    char pad54[4];
    float unk58;
    float unk5C;
    float unk60;
    char pad64[0x10-0x4];
    float unk70;
    char pad74[0x10-0x4];
    float unk80;
    int *unk84;
    char pad88[0xb8-0x8c];
    int unkB8;
    int unkBC;
    int *unkC0;
};
