// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_8023E494();
extern int fn_80242B9C();
extern void *fn_802428F8();
extern void *fn_80242800();
extern int fn_80166CB8();
extern void fn_80168024();
extern int lbl_804873DC[];

typedef unsigned char u8;

typedef struct Obj_802EBC40 {
    u8 pad0[0x78];
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
} Obj_802EBC40;

typedef struct Inner_802EBC40 {
    u8 pad[0x89];
    u8 unk89;
} Inner_802EBC40;

typedef struct Wrap_802EBC40 {
    u8 pad[0x14];
    Inner_802EBC40 *unk14;
} Wrap_802EBC40;
