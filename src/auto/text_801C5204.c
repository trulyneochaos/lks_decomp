// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include "thp_types_8042CD28.h"

typedef struct {
    /* 0x000 */ void *vtable;
    /* 0x004 */ char unk004[0x08];
    /* 0x00C */ f32 f_0c;
    /* 0x010 */ char unk010[0xb0];
    /* 0x0C0 */ u32 f_0c0;
    /* 0x0C4 */ char unk0c4[0x0c];
    /* 0x0D0 */ u8 f_0d0;
    /* 0x0D1 */ u8 f_0d1;
    /* 0x0D2 */ char unk0d2[0x2d6];
    /* 0x3A8 */ char unk3a8[0x50];
    /* 0x3F8 */ u32 f_3f8;
    /* 0x3FC */ u8 *f_3fc;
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
    /* 0xFEC */ char unkfec[0x24];
    /* 0x1010 */ u8 f_1010;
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

typedef int BOOL;
extern f32 lbl_8055BB94;
extern f32 lbl_8055BB74;
extern char lbl_804D8578[];
extern u32 jumptable_804A5BB0[];
int fn_80079CF8();
void *fn_8005FE94();
void fn_80068F8C();
f32 fn_80068F94();
void fn_801C78F8();

void fn_801C5204(Obj801C *self)
{
    int a, b, c;
    int flag;
    u8 col;
    u8 color[5];
    f32 f1, f2;
    char *p;

    a = fn_80079CF8(lbl_804D8578, 0, 4);
    b = fn_80079CF8(lbl_804D8578, 0, 4);
    c = fn_80079CF8(lbl_804D8578, 0, 4);

    p = fn_8005FE94(0);
    if (p != 0 && *(short *)(p + 0x54) == 0) {
        b = 0;
    }
    if (*(u8 *)((char *)self + 0xfc8) == 0) {
        a = 0;
        b = 0;
        c = 0;
    }
    if (self->f_feb != 0) {
        a = 1;
        b = 1;
        c = 1;
    }
    col = self->f_0d0;
    if (self->f_fb4 != col) {
        self->f_fb4 = col;
    }

    flag = 0;
    switch (self->f_e60) {
    case 0: flag = 1; break;
    case 3: flag = 1; break;
    case 4: flag = 1; break;
    case 5: flag = 1; break;
    case 7: flag = 1; break;
    case 8: flag = 1; break;
    case 9: flag = 1; break;
    }

    if (flag == 1) {
        if (self->f_fb5 != 0 && a != 0) {
            if (((int (*)(Obj801C *))((void **)self->vtable)[5])(self) == 1 && self->f_fea == 0) {
                ((void (*)(Obj801C *))((void **)self->vtable)[0x12])(self);
            }
            if (col == 0) {
                if (self->f_fb5 != 0 && b != 0) {
                    if (((int (*)(Obj801C *))((void **)self->vtable)[5])(self) == 2) {
                        self->f_0d1 = 1;
                    }
                }
            } else {
                if (c != 0) {
                    self->f_0d0 = 0;
                    if (self->f_fac != 0) {
                        self->f_fa8 = self->f_fa8 + 1;
                        self->f_fac = 0;
                        self->f_fb0 = self->f_0c;
                    }
                }
            }
        }
    } else {
        if (c != 0) {
            self->f_0d0 = 0;
            if (self->f_fac != 0) {
                self->f_fa8 = self->f_fa8 + 1;
                self->f_fac = 0;
                self->f_fb0 = self->f_0c;
            }
        }
    }

    if (self->f_0c0 == 1) {
        fn_801C78F8(self);
    }
    if (self->f_fe8 != self->f_0d0) {
        self->f_fe8 = self->f_0d0;
        if (self->f_0d0 != 0) {
            fn_801C78F8(self);
        }
    }

    if (self->f_fac != 0) {
        flag = 1;
    } else if (self->f_0c0 == 1) {
        if (self->f_e60 == 4) {
            flag = 1;
        } else if (self->f_e60 == 0 && self->f_fe9 == 0) {
            flag = 1;
        } else {
            flag = 0;
        }
    } else {
        flag = 0;
    }

    if (flag != 0) {
        fn_80068F8C(&self->unk010[0]);
        f2 = fn_80068F94();
        fn_80068F8C(&self->unk010[0]);
        f1 = fn_80068F94();
        color[0] = 3;
        color[1] = 9;
        color[2] = 1;
        color[3] = 0x15;
        color[4] = 0x15;
        f2 = f2 + 1.0f - 2.0f;
        if (self->f_3fc != 0 && self->f_3fc[0] != 0 && self->f_3f8 < 0x32) {
            char *dst = (char *)self + self->f_3f8 * 16;
            dst[0xd8] = color[0];
            dst[0xd9] = color[1];
            dst[0xda] = color[2];
            dst[0xdb] = color[3];
            dst[0xdc] = color[4];
            *(f32 *)(dst + 0xe0) = f2;
            *(f32 *)(dst + 0xe4) = f1;
            self->f_3f8 = self->f_3f8 + 1;
        }
    }
}
