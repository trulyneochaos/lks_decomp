// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3f {
    float x, y, z;
} Vec3f;

typedef struct Curve {
    float *keys;
    int numKeys;
} Curve;

extern float lbl_804DF660[24];
extern char lbl_80557A19;
extern int lbl_80556188;
extern const float lbl_8055C700;
extern const float lbl_8055C714;
extern const float lbl_8055C720;
extern const float lbl_8055C7EC;
extern const float lbl_8055C7F0;

void fn_8008B640(Curve *c);
void fn_8008B69C(Curve *c, const float *keys, int n);
int fn_8008B6A8(Curve *c, float t);
void dtor_8008B650(Curve *c, int flag);
