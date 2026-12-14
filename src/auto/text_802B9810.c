// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float v[4]; } Vec4;
typedef struct {
    int pad0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    unsigned char col[4];
} Unk802B9810;

extern const float lbl_8055D8C4;
extern const float lbl_8055D8C8;
extern const float lbl_8055D8B8;

void GXSetColorUpdate(int);
void GXSetAlphaUpdate(int);
void GXSetZMode(int, int, int);
void GXSetAlphaCompare(int, int, int, int, int);
void GXSetCullMode(int);
void GXLoadTlut(void*, int);
void GXLoadTexObj(void*, int);
void GXSetTexCoordGen2(void*, void*, void*, void*, int, int);
void GXBegin(int, int, int);
void fn_801AD540(void*);
void fn_801AD770(void*, float, float, float);
void fn_801AD75C(void*, float, float, float);
void fn_801AD6A4(void*, int);
void fn_801876C4(void);
void fn_801875D0(void);

static const float s_mtx[32] = {
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 1.0f, 1.0f, 1.0f,
    1.0f, 0.0f, 0.0f, 0.0f,
    1.0f, 1.0f, 0.0f, 1.0f,
    1.0f, 1.0f, 0.0f, 1.0f,
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 1.0f, 1.0f,
    1.0f, 0.0f, 0.0f, 1.0f,
};
