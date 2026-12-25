#pragma cplusplus off
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a, b, c; } V3;
typedef struct { int tag; V3 v; } Rec;
extern char lbl_804D3370[];
typedef struct UnkSub5020 { char pad[0x24]; float unk_24; float unk_28; float unk_2c; float unk_30; } UnkSub5020;
typedef struct UnkSelf { int unk_0; int unk_4; int unk_8; int unk_c; } UnkSelf;
typedef struct UnkV4 { int a, b, c, d; } UnkV4;
extern int GetFont__Q36nw4hbm2ut10CharWriterCFv(void *);
extern float fn_8044B2B8(void *);
extern float fn_8044B354(const void *);
extern unsigned char IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv(unsigned char *);
extern float GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv(void *);
extern float GetScaleH__Q36nw4hbm2ut10CharWriterCFv(const void *);
extern float GetCursorX__Q36nw4hbm2ut10CharWriterCFv(void *);
extern void *fn_8044B36C(const void *);
extern unsigned short SetAlternateChar__Q46nw4hbm2ut6detail11ResFontBaseFUs(void *, unsigned short);
extern void GetCharStrmReader__Q36nw4hbm2ut4FontCFv(Rec *, Rec *);
typedef struct Rgba4 { unsigned char r, g, b, a; } Rgba4;
void SetTextColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(char *p, int i, unsigned char *c);
extern unsigned short wcslen(int);
#pragma cplusplus on
class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void v26(int a, int b, int c);
};
#pragma cplusplus reset
extern void __dl__FPv(void *);
void *__dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

void __ct__Q36nw4hbm3lyt16ResourceAccessorFv(void** p) {
    *p = lbl_804D3370;
}

int fn_80444388(void)
{
    return 0x0;
}

void fn_80444390(unsigned int *out, const short *in);

void GetVtxColor__Q36nw4hbm3lyt7TextBoxCFUl(unsigned char *out, const char *p, unsigned int i);

void SetVtxColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(char *p, unsigned int i, const unsigned char *c);

void SetTextColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(char *p, int i, unsigned char *c);

unsigned char GetVtxColorElement__Q36nw4hbm3lyt7TextBoxCFUl(char *p, unsigned int i);

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern void MEMFreeToAllocator(void *, void *);
void SetVtxColorElement__Q36nw4hbm3lyt7TextBoxFUlUc(char *p, unsigned int i, char v);

void GetCharStrmReader__Q36nw4hbm2ut4FontCFv(Rec *out, Rec *in);

extern int MEMAllocFromAllocator(void *, int);
#pragma cplusplus on
extern "C" void AllocStringBuffer__Q36nw4hbm3lyt7TextBoxFUs(VObj *o, int n);
#pragma cplusplus reset

void FreeStringBuffer__Q36nw4hbm3lyt7TextBoxFv(char *self);

#pragma cplusplus on
extern "C" void SetString__Q36nw4hbm3lyt7TextBoxFPCwUs(VObj *o, int a, int b);

#pragma cplusplus reset

void *memcpy(void *, const void *, unsigned int);
unsigned short SetString__Q36nw4hbm3lyt7TextBoxFPCwUsUs(char *self, void *src, unsigned short start, unsigned short count);

#pragma cplusplus reset

void *__dt__Q36nw4hbm2ut4FontFv(void *self, int deleting);

extern char typeInfo__Q36nw4hbm3lyt7TextBox[];
void *GetRuntimeTypeInfo__Q36nw4hbm3lyt7TextBoxCFv(void);

