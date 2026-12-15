// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern unsigned char lbl_804E17C0[];
extern unsigned char lbl_80557C30;
extern char lbl_805550C8[];
extern char lbl_80556C30[];
extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern void fn_803390D4(int *, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(unsigned char, unsigned char, unsigned char, unsigned char, int);
extern void GDSetTexCoordScale2__Q34nw4r3g3d4fifoF13_GXTexCoordIDUsUcUcUsUcUc(unsigned char, unsigned short, unsigned char, unsigned char, unsigned short, unsigned char, unsigned char);

typedef struct
{
    unsigned char numTexGens;
    unsigned char numChans;
    unsigned char numTevs;
    unsigned char numInds;
    unsigned int cullMode;
    unsigned int flags;
} TexCoordGenConfig;

typedef struct
{
    unsigned char coord;
    unsigned char pad[3];
    unsigned char texMtxIdx;
} GenTexCoordEntry;

typedef struct
{
    unsigned char field_0;
    unsigned char field_1;
    unsigned char field_2;
    unsigned char field_3;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned short field_24;
    unsigned short field_26;
    unsigned int field_28;
} GenTexModeBlock;

