// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct {
    int type;
    int ival;
    int types[2];
    int ivals[2];
    int pad0;
    int itype;
    int iptr;
    int pad1;
    int ftype;
    float fval;
    int utype;
    float uval;
} Arg;

typedef struct Entry {
    u16 unk0;
    void *unk4;
    void *unk8;
    float unkC;
    u32 unk10;
} Entry;

extern u16 lbl_805578AC;
extern u8 *lbl_805578A4;
extern u8 *lbl_805578A8;
extern u8 *lbl_805578A0;
extern float lbl_8055B1F0;

extern void *fn_80073314(void *, u8 *);
void *fn_8018E1C4(void);

int fn_8018E198(int a, Arg *arg)
{
    Entry *e;

    e = (Entry *)(*(u8 **)(lbl_805578A4 + 0x1c) + lbl_805578AC * 0x14);
    lbl_805578AC++;
    lbl_805578A8 = (u8 *)e;
    e->unk0 = (arg->type == 2) ? arg->ival : 0;
    e->unk4 = fn_80073314((arg->itype == 1) ? (u8 *)arg->iptr : 0, lbl_805578A0);
    e->unk8 = fn_80073314((arg->itype == 1) ? (u8 *)arg->ival : 0, lbl_805578A0);
    e->unkC = (arg->ftype == 3) ? arg->fval : lbl_8055B1F0;
    e->unk10 = (u32)((arg->utype == 3) ? arg->uval : lbl_8055B1F0);
    return 1;
}
