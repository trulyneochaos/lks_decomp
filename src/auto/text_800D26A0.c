// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x94];
    char unk94[0x2e0 - 0x94];
    float f2e0;
    float f2e4;
    float f2e8;
    char pad[0x2f8 - 0x2ec];
    int counter;
} Obj;

extern float lbl_80559B28;
extern float lbl_80559B1C;
extern float lbl_80559B50;
extern float lbl_80559B54;
extern float lbl_80559B58;
extern float lbl_805594E0;
extern float lbl_80559574;
extern float lbl_8055948C;
extern double lbl_80559A90;

float *fn_8004CCE0(float *p, float a, float b, float c);
float fn_80451410(float x);
void fn_8007E818(char *self, float *offset);
