// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad[0x38];
} Buf8006F764;

extern char lbl_804D846C[];
extern float lbl_805588E0;
extern float lbl_805588E4;
extern float lbl_805588E8;
extern float lbl_805588EC;
extern float lbl_805588F0;
void fn_800721C4(void *);
void fn_8030FD74(void *, void *);
void fn_8030FD7C(void *);
void fn_80310628(void *, float, float, float, float, float, float);
void fn_80311080(void *);
void fn_80311150(void *);
void fn_80311294(void *);
void fn_80311324(void *);
void PSMTXIdentity(void *);
void GXLoadPosMtxImm(void *, unsigned int);
void GXSetCurrentMtx(unsigned int);
void fn_8006F764(char *self, unsigned int mtx)
{
    unsigned char buf[0x38];
    float m[12];

    fn_800721C4(lbl_804D846C);
    fn_8030FD74(buf, m);
    fn_8030FD7C(buf);
    if (lbl_804D846C[0x3c] != 0) {
        fn_80310628(buf, lbl_805588E0, lbl_805588E4, lbl_805588E0, lbl_805588E8, lbl_805588E0, lbl_805588EC);
    } else {
        fn_80310628(buf, lbl_805588E0, lbl_805588E4, lbl_805588E0, lbl_805588F0, lbl_805588E0, lbl_805588EC);
    }
    fn_80311080(buf);
    fn_80311150(buf);
    fn_80311294(buf);
    fn_80311324(buf);
    PSMTXIdentity(m);
    GXLoadPosMtxImm(m, mtx);
    GXSetCurrentMtx(mtx);
}

