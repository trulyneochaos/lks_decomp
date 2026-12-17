// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned short a;
    unsigned short b;
} Rnd801B3BC4;

typedef struct {
    float x, y;
} F2_801B3BC4;

typedef struct {
    float x, y;
    int flag;
    float rx, ry, rz;
    float u0, v0;
    float posX, posY, posZ;
    float sizeX, sizeY, sizeZ;
    float rotX, rotY, rotZ;
    float dx, dy, dz;
} Entry801B3BC4;

typedef struct {
    Entry801B3BC4 *entries;
    int count;
    float t;
    float total;
    int type;
} Mgr801B3BC4;

extern char lbl_804D846C[];
extern const double lbl_8055B8A0;
extern const double lbl_8055B898;
extern const float lbl_8055B88C;
extern const float lbl_8055B888;
extern Rnd801B3BC4 fn_800721DC(void *);
extern Rnd801B3BC4 fn_800721E4(void *);
extern void GXSetColorUpdate(int);
extern void GXSetAlphaUpdate(int);
extern void GXSetZMode(int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetCullMode(int);
extern void fn_802B9620(void);
extern void fn_8018A8E4(void);
extern void fn_801AD540(void *);
extern void fn_801AD5A8(void *);
extern void fn_801AD770(void *, float, float, float);
extern void fn_801AD75C(void *, float, float, float);
extern void fn_801AD78C(void *, float, float, float);
extern void fn_801AD60C(void *);
extern char *fn_801AD86C(void *);
extern void GXLoadPosMtxImm(void *, int);
extern void fn_802E872C(void);
extern void fn_8018877C(unsigned char, unsigned char, unsigned char, unsigned char);
extern void fn_802E87A0(void);
extern void fn_801AD38C(void *);
extern void fn_801AD3D4(void *);
extern void fn_801AD530(void *, float, float, float);
extern void fn_801AD48C(void *);
extern void fn_801AD538(void *);
extern void GXLoadTexMtxImm(void *, int, int);
extern void GXLoadTexObj(void *, int);
extern void fn_803C21AC(void *, int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void fn_8018A6D4(unsigned char, unsigned char, unsigned char, unsigned char);
