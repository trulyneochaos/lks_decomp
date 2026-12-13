// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0[4];
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 padE[2];
    u32 unk10;
    u8 pad14[4];
    u8 buf[0x18];
} S80091008;

extern void OSReport(const char *fmt, ...);
extern u32 GXGetTexBufferSize(u16, u16, u32, int, int);
extern void GXInitTexObj(void *buf, u32, u16, u16, u32, int, int, int);
extern void GXInitTexObjLOD(void *buf, int, int, float, float, float);
extern void fn_80325E9C(int size, void *fn, int prio);
extern void fn_80092710(void);
extern char lbl_804610A0[];
extern f32 lbl_80558CE8;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80091008(S80091008 *self, int param_2)
{
    u32 handle;
    u32 v;
    void *vobj;
    int slot;

    if (param_2 != 0) {
        self->unk8 = 9;
        v = 1 << self->unk8;
        self->unkA = v;
        self->unkC = v;
        handle = GXGetTexBufferSize((u16)v, (u16)v, self->unk4, 0, 0);
        vobj = (void *)param_2;
        slot = *(int *)((u8 *)vobj + 0x20);
        self->unk10 = ((u32 (*)(void *, u32))*(void **)(slot + 0xc))(vobj, handle);
        GXInitTexObj(self->buf, self->unk10, self->unkA, self->unkC, self->unk4, 0, 0, 0);
        GXInitTexObjLOD(self->buf, 1, 1, 0, 0, 0);
        fn_80325E9C(0x20, fn_80092710, 2);
        OSReport(lbl_804610A0, handle >> 10);
    }
}
