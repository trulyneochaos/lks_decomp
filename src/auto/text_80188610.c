#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

volatile float GXWGFifoPosition DECL_ADDRESS(0xCC008000);
volatile unsigned char GXWGFifoColor DECL_ADDRESS(0xCC008000);

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const float lbl_8055B1A0;
extern const float lbl_8055B190;
extern const float lbl_8055B1B8;
void GXGetVtxDescv(void*);
void GXGetVtxAttrFmtv(int, void*);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXBegin(int, int, int);
void GXSetVtxDescv(void*);
void GXSetVtxAttrFmtv(int, void*);
void fn_80188610(unsigned char r, unsigned char g, unsigned char b, unsigned char a) {
    volatile float* position = (volatile float*)0xcc008000;
    volatile unsigned char* color = (volatile unsigned char*)0xcc008000;
    float first;
    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    GXBegin(0x98, 7, 4);
    first = *(const volatile float*)&lbl_8055B1A0;
    *position = first;
    *position = *(const volatile float*)&lbl_8055B1A0;
    *position = *(const volatile float*)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float*)&lbl_8055B1B8;
    *position = *(const volatile float*)&lbl_8055B1A0;
    *position = *(const volatile float*)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float*)&lbl_8055B1A0;
    *position = *(const volatile float*)&lbl_8055B1B8;
    *position = *(const volatile float*)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float*)&lbl_8055B1B8;
    *position = *(const volatile float*)&lbl_8055B1B8;
    *position = *(const volatile float*)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    GXSetVtxDescv(lbl_804DE700);
    GXSetVtxAttrFmtv(7, lbl_804DE7D8);
}
