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
void fn_8030FD74(void *, float *);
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

void fn_800922A4(Obj800922A4 *self, void *arg)
{
    float m[12];
    Buf800922A4 buf;
    unsigned short w, h;
    unsigned int u, v;
    float a, b;
    volatile float *p;

    if (arg != 0) {
        fn_803215B0(*(void **)arg, 0, 2);
        GXSetCullMode(2);
        if (self->flag != 0) {
            w = self->b;
            h = self->a;
            fn_80090F24(m);
            fn_8030FD74(&buf, m);
            fn_8030FD7C(&buf);
            u = w;
            v = h;
            fn_80310628(&buf, lbl_80558CE8,
                        (float)u - lbl_80558D18, lbl_80558CE8,
                        (float)v - lbl_80558D18, lbl_80558CE8, lbl_80558D20);
            u = h;
            v = w;
            fn_803106FC(&buf, lbl_80558CE8,
                        (float)u - lbl_80558D18,
                        (float)v - lbl_80558D18, lbl_80558CE8);
            fn_80311080(&buf);
            fn_80311150(&buf);
            fn_80311294(&buf);
            fn_80311324(&buf);
            *(int *)((char *)&buf + 4) = -1;
            fn_80090DF8((char *)&buf + 4);
            GXSetZMode(1, 7, 1);
            PSMTXIdentity(m);
            GXLoadPosMtxImm(m, 0);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxAttrFmt(7, 9, 1, 4, 0);
            GXSetLineWidth(6, 0);
            a = (float)(unsigned int)self->b - lbl_80558D18;
            b = (float)(unsigned int)self->a - lbl_80558D18;
            a = a - lbl_80558D24;
            b = b - lbl_80558D24;
            GXSetCurrentMtx(0);
            GXBegin(0x80, 7, 4);
            p = (volatile float *)0xCC008000;
            *p = lbl_80558D24;
            *p = lbl_80558D24;
            *p = lbl_80558D28;
            *p = b;
            *p = lbl_80558D24;
            *p = lbl_80558D28;
            *p = b;
            *p = a;
            *p = lbl_80558D28;
            *p = lbl_80558D24;
            *p = a;
            *p = lbl_80558D28;
            GXBegin(0x80, 7, 4);
            p = (volatile float *)0xCC008000;
            *p = lbl_80558D24;
            *p = lbl_80558D24;
            *p = lbl_80558D00;
            *p = b;
            *p = a;
            *p = lbl_80558D00;
            *p = b;
            *p = lbl_80558D24;
            *p = lbl_80558D00;
            *p = lbl_80558D24;
            *p = a;
            *p = lbl_80558D00;
        }
        w = self->b;
        h = self->a;
        fn_80090F24(m);
        fn_8030FD74(&buf, m);
        fn_8030FD7C(&buf);
        u = w;
        v = h;
        fn_80310628(&buf, lbl_80558CE8,
                    (float)u - lbl_80558D18, lbl_80558CE8,
                    (float)v - lbl_80558D18, lbl_80558CE8, lbl_80558D20);
        u = h;
        v = w;
        fn_803106FC(&buf, lbl_80558CE8,
                    (float)u - lbl_80558D18,
                    (float)v - lbl_80558D18, lbl_80558CE8);
        fn_80311080(&buf);
        fn_80311150(&buf);
        fn_80311294(&buf);
        fn_80311324(&buf);
        *(int *)((char *)&buf + 4) = 0xff;
        fn_80090DF8((char *)&buf + 4);
        GXSetZMode(1, 7, 1);
        PSMTXIdentity(m);
        GXLoadPosMtxImm(m, 0);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(7, 9, 1, 4, 0);
        GXSetLineWidth(6, 0);
        u = w;
        v = h;
        a = (float)u - lbl_80558D18;
        b = (float)v - lbl_80558D18;
        GXSetCurrentMtx(0);
        GXBegin(0xb0, 7, 5);
        p = (volatile float *)0xCC008000;
        *p = lbl_80558D24;
        *p = lbl_80558D24;
        *p = lbl_80558D00;
        *p = b;
        *p = lbl_80558D24;
        *p = lbl_80558D00;
        *p = b;
        *p = a;
        *p = lbl_80558D00;
        *p = lbl_80558D24;
        *p = a;
        *p = lbl_80558D00;
        *p = lbl_80558D24;
        *p = lbl_80558D24;
        *p = lbl_80558D00;
    }
    GXSetColorUpdate(1);
}
