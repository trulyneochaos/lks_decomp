// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct ObjVt ObjVt;
typedef struct Obj Obj;
struct ObjVt {
    int (*vt[0x100])(void *);
};
struct Obj {
    ObjVt *vt;
    u8 unk4;
    u8 pad5[0x3];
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
};

extern void fn_800E7670();
extern int fn_801227F8();
extern void fn_8012280C();

void fn_800EBB6C(Obj *self) {
    if (self->unk8 != 0) {
        if (self->unk10->vt[0x8c / 4](self->unk10)) {
            fn_800E7670(self->unk10->vt[0x8c / 4](self->unk10));
        }
        if (self->unk20 > 0) {
            self->unk20--;
        }
        if (self->unk28 > 0) {
            self->unk28--;
        }
        self->vt->vt[0xc / 4](self);
        if (self->vt->vt[0x98 / 4](self)) {
            if (fn_801227F8(self->unk2c)) {
                void *tmp = self;
                self->vt->vt[0xa0 / 4](self);
                fn_8012280C(self->unk2c, &tmp);
            }
        }
        self->vt->vt[0x5c / 4](self);
        self->vt->vt[0x10 / 4](self);
        if ((self->unk214 & 0x28) == 0) {
            self->vt->vt[0x2c / 4](self);
        }
        self->unk214 |= 0x20;
        if (self->unk24 > 0) {
            self->unk24--;
        }
        if (self->unk276 != 0) {
            self->unk276--;
        }
        self->unk18++;
    }
}
