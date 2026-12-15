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

/* Per-texcoord entry, size 5, stride between entries is 5 bytes */
typedef struct
{
    unsigned char coord;
    unsigned char pad[3];
    unsigned char texMtxIdx;
} GenTexCoordEntry;

/* Per-texcoord 8-byte block, with the scale output at +0x24 */
typedef struct
{
    unsigned char pad[0x24];
    unsigned short scaleS;
    unsigned short scaleT;
} GenTexCoordBlock;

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


typedef struct
{
    unsigned short scaleS;
    unsigned short scaleT;
} TexCoordScale;

void fn_803257AC(int *object)
{
    TexCoordGenConfig *config;
    GenTexCoordEntry *entry;
    GenTexModeBlock *genBlock;
    int i;
    unsigned char count;
    unsigned int *flags;
    int texMtx[3];

    if (!(*object))
        return;
    config = (TexCoordGenConfig *)lbl_804E17C0;
    count = config->numTexGens;
    flags = &config->flags;
    if ((*flags & 2) && ((*flags & 1) == 0) && count != 0) {
        for (i = 0; i < count; i++) {
            entry = (GenTexCoordEntry *)(lbl_804E17C0 + 0xc) + i;
            if (entry->texMtxIdx != 0xff) {
                genBlock = (GenTexModeBlock *)(lbl_804E17C0 + 0xc + i * 8);
                genBlock->field_24 = ((unsigned short *)(lbl_804E17C0 + 0xc))[entry->texMtxIdx * 2 + 2];
                genBlock->field_26 = ((unsigned short *)(lbl_804E17C0 + 0xc))[entry->texMtxIdx * 2 + 3];
                GDSetTexCoordScale2__Q34nw4r3g3d4fifoF13_GXTexCoordIDUsUcUcUsUcUc(i, genBlock->field_24, 0, 0, genBlock->field_26, 0, 0);
            }
        }
        *flags |= 1;
    }
    flags = (unsigned int *)(lbl_804E17C0 + 8);
    if ((*flags & 4) && ((*flags & 3) != 3)) {
        GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(lbl_804E17C0[0], lbl_804E17C0[1], lbl_804E17C0[2], lbl_804E17C0[3], *(unsigned int *)(lbl_804E17C0 + 4));
        *flags |= 3;
    }
    if (*(int **)object == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, lbl_805550C8, lbl_80556C30);
    texMtx[0] = ((int *)(*object))[3];
    texMtx[1] = ((int *)(*object))[4];
    texMtx[2] = ((int *)(*object))[5];
    if (((int *)(lbl_804E17C0 + 0x204))[0] == texMtx[0] && ((int *)(lbl_804E17C0 + 0x204))[1] == texMtx[1] && ((int *)(lbl_804E17C0 + 0x204))[2] == texMtx[2]) {
        fn_803390D4(object, 1, 1);
    } else {
        *(int *)(lbl_804E17C0 + 0x204) = texMtx[0];
        *(int *)(lbl_804E17C0 + 0x208) = texMtx[1];
        *(int *)(lbl_804E17C0 + 0x20c) = texMtx[2];
        fn_803390D4(object, 0, 1);
    }
    lbl_80557C30 = 0;
}
