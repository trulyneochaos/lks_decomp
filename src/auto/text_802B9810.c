// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float v[4]; } Vec4;
typedef struct { float x, y, u, v; } TexCoords;
typedef struct {
    int pad0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    unsigned char col[4];
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
} Unk802B9810;

extern const float lbl_8055D8C0;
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

void fn_802B9810(Unk802B9810* self, void* tex, void* tlut, Vec4* rect)
{
    volatile float* fifo = (volatile float*)0xcc008000;
    volatile unsigned char* fifoCol = (volatile unsigned char*)0xcc008000;
    float mtx[0xc0 / 4];
    float coords[8];
    int i;

    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetZMode(1, 7, 0);
    GXSetAlphaCompare(7, 0xff, 0, 7, 0xff);
    GXSetCullMode(0);
    for (i = 0; i < sizeof(s_mtx); i++) {
        ((unsigned char*)mtx)[i] = ((const unsigned char*)s_mtx)[i];
    }
    fn_801AD540(mtx);
    fn_801AD770(mtx, rect->v[2] - rect->v[0], rect->v[3] - rect->v[1], lbl_8055D8C0);
    fn_801AD75C(mtx, (rect->v[2] - rect->v[0]) * lbl_8055D8C4 + rect->v[0],
                (rect->v[3] - rect->v[1]) * lbl_8055D8C4 + rect->v[1], lbl_8055D8C0);
    fn_801AD6A4(mtx, 0);
    if (tlut != 0) {
        GXLoadTlut(tlut, 0);
        GXLoadTexObj(tex, 0);
        GXSetTexCoordGen2((void*)0, (void*)0, (void*)4, (void*)30, 0, 0x7d);
        fn_801876C4();
        GXBegin(0x98, 7, 4);

        *fifo = lbl_8055D8C8;
        *fifo = lbl_8055D8C8;
        *fifo = lbl_8055D8B8;
        *fifoCol = self->col[0];
        *fifoCol = self->col[1];
        *fifoCol = self->col[2];
        *fifoCol = self->col[3];
        *fifo = coords[self->fC * 2];
        *fifo = coords[self->fC * 2 + 1];
        *fifo = lbl_8055D8C4;
        *fifo = lbl_8055D8C8;
        *fifo = lbl_8055D8B8;
        *fifoCol = self->col[0];
        *fifoCol = self->col[1];
        *fifoCol = self->col[2];
        *fifoCol = self->col[3];
        *fifo = coords[self->fC * 2 + 2];
        *fifo = coords[self->fC * 2 + 3];
        *fifo = lbl_8055D8C8;
        *fifo = lbl_8055D8C4;
        *fifo = lbl_8055D8B8;
        *fifoCol = self->col[0];
        *fifoCol = self->col[1];
        *fifoCol = self->col[2];
        *fifoCol = self->col[3];
        *fifo = coords[self->fC * 2 + 4];
        *fifo = coords[self->fC * 2 + 5];
        *fifo = lbl_8055D8C4;
        *fifo = lbl_8055D8C4;
        *fifo = lbl_8055D8B8;
        *fifoCol = self->col[0];
        *fifoCol = self->col[1];
        *fifoCol = self->col[2];
        *fifoCol = self->col[3];
        *fifo = coords[self->fC * 2 + 6];
        *fifo = coords[self->fC * 2 + 7];
        fn_801875D0();
    }
}
