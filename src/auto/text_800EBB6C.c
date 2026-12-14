// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct ObjVt ObjVt;
typedef struct Obj {
    ObjVt *vt;
    u8 pad4[0x4];
    u8 unk8;
    u8 pad9[0x7];
    ObjVt *unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1c[0x4];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2c[0x1e8];
    u32 unk214;
    u8 pad218[0x5e];
    u16 unk276;
} Obj;

struct ObjVt {
    int (*vt[0x100])(void *);
};
#define ObjVt ObjVt_of_obj

extern void fn_800E7670();
extern int fn_801227F8();
extern void fn_8012280C();
