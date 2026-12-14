// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void *lbl_804DE3A0[];

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct Unk80156E64 Unk80156E64;
typedef struct Unk80156E64_0 Unk80156E64_0;

struct Unk80156E64_0 {
    void **vtbl;
    u8 pad[0x3c];
    u8 unk3C;
    u8 pad2[3];
    Unk80156E64_0 *unk40;
};

struct Unk80156E64 {
    u8 pad[8];
    Unk80156E64_0 **unk8;
    u8 pad2[0x10];
    s32 *unk1C;
};

typedef int (*Unk80156E64_Fn)(Unk80156E64_0 *, s32 *);

#pragma use_lmw_stmw on
extern void *lbl_804DE3A0[];
void fn_80156E64(Unk80156E64 *self)
{
    s32 i;
    s32 j;
    Unk80156E64_0 **list;
    void **vtbl = lbl_804DE3A0;

    for (i = 0; i < 0x180; i++) {
        if (self->unk1C == 0) break;
        list = self->unk8;
        for (j = 0; j < 5; j++) {
            if (list[0] == 0) break;
            if (!((Unk80156E64_Fn)vtbl[(s16)(*(s16 *)list[0])])(list[0], self->unk1C)) break;
            if (list == 0) break;
            if (list[0] == 0) break;
            *(u8 *)((u8 *)list[0] + 0x3c) = 0;
            list[0] = *(Unk80156E64_0 **)((u8 *)list[0] + 0x40);
            list++;
        }
        self = (Unk80156E64 *)((u8 *)self + 0x24);
    }
}
