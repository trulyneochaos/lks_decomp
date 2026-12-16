// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include "thp_types_8042CD28.h"

typedef struct {
    /* 0x000 */ void *vtable;
    /* 0x004 */ char unk004[0x08];
    /* 0x00C */ f32 f_0c;
    /* 0x010 */ char unk010[0xc0];
    /* 0x0D0 */ u8 f_0d0;
    /* 0x0D1 */ u8 f_0d1;
    /* 0x0D2 */ char unk0d2[0x2d6];
    /* 0x3A8 */ char unk3a8[0x50];
    /* 0x3F8 */ char unk3f8[0x8];
    /* 0x400 */ char unk400[0xa60];
    /* 0xE60 */ u32 f_e60;
    /* 0xE64 */ char unkE64[0x144];
    /* 0xFA8 */ u32 f_fa8;
    /* 0xFAC */ u8 f_fac;
    /* 0xFAD */ char unkfad[3];
    /* 0xFB0 */ f32 f_fb0;
    /* 0xFB4 */ u8 f_fb4;
    /* 0xFB5 */ u8 f_fb5;
    /* 0xFB6 */ char unkfb6[0x32];
    /* 0xFE8 */ u8 f_fe8;
    /* 0xFE9 */ u8 f_fe9;
    /* 0xFEA */ u8 f_fea;
    /* 0xFEB */ u8 f_feb;
} Obj801C;

typedef struct {
    /* 0x00 */ u8 b[5];
    /* 0x05 */ char pad[3];
    /* 0x08 */ f32 f1;
    /* 0x0C */ f32 f2;
} Ent801C;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Ent801C ent[0x31];
    /* 0x320 */ u32 count;
} Arr801C;

extern char lbl_804D8578[];
extern u32 jumptable_804A5BB0[];
int fn_80079CF8();
void *fn_8005FE94();
void fn_80068F8C();
f32 fn_80068F94();
void fn_801C78F8();
