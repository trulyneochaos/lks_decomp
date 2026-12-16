// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad04[0xa];
    unsigned short a;      /* 0xa */
    unsigned short b;      /* 0xc */
    unsigned char pad0e[0x9a];
    unsigned char flag;    /* 0xa8 */
} Obj800922A4;

typedef struct {
    unsigned char pad[0x1c];
} Buf800922A4;

extern float lbl_80558CE8;
extern double lbl_80558D18;
extern float lbl_80558D20;
extern float lbl_80558D24;
extern float lbl_80558D28;
extern float lbl_80558D00;
void GXSetCullMode(int);
void GXSetZMode(int, int, int);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXSetLineWidth(int, int);
void GXSetCurrentMtx(int);
void GXBegin(int, int, int);
void GXSetColorUpdate(int);
void fn_803215B0(void *, int, int);
void fn_80090F24(float *);
void fn_8030FD74(void *, void *);
void fn_8030FD7C(void *);
void fn_80310628(void *, float, float, float, float, float, float);
void fn_803106FC(void *, float, float, float, float);
void fn_80311080(void *);
void fn_80311150(void *);
void fn_80311294(void *);
void fn_80311324(void *);
void fn_80090DF8(void *);
void PSMTXIdentity(void *);
void GXLoadPosMtxImm(void *, unsigned int);
