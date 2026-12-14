// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned long u32;

extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void fn_80276F64(void *, void *);

typedef struct Unk80275494 {
    u32 f0;
    char pad4[0x04];
    u16 f8;
    char pad0a[0x0a];
    u32 f1c;
    u16 f1e;
    char pad20[0x02];
    u16 f22;
    u16 f24;
    u16 f26;
    u16 f28;
    u16 f2a;
    u16 f2c;
    u16 f2e;
    u16 f30;
    u16 f32;
    u16 f34;
    char pad36[0x5c];
    u16 f92;
    short f94;
} Unk80275494;

typedef struct {
    char pad0[0x08];
    u16 f8;
    char pad0a[0x0a];
    u16 f1e;
    u32 f1c;
    char pad22[0x70];
    u16 f92;
    u16 f94;
} Unk80275494Obj;

typedef struct {
    char pad0[0x08];
    u16 f8;
    char pad0a[0x0a];
    u32 f0;
} Unk80275494Root;

int fn_80275494(Unk80275494 *self)
{
    u32 level;
    u16 tmp[22];
    u16 v;
    Unk80275494 *p;

    level = OSDisableInterrupts();
    p = (Unk80275494 *)self->f0;
    if (p == 0) {
        OSRestoreInterrupts(level);
        return 1;
    }
    level = OSDisableInterrupts();
    p = (Unk80275494 *)self->f0;
    if (p == 0) {
        OSRestoreInterrupts(level);
    } else {
        v = p->f94;
        v = self->f8 + v * 0x60;
        self->f8 = v;
        p->f92 = v;
        p->f94 = 0;
        p->f1c = p->f1c | 0x100;
        OSRestoreInterrupts(level);
    }
    tmp[0] = self->f1e;
    tmp[1] = 0;
    tmp[2] = self->f22;
    tmp[3] = 0;
    tmp[4] = self->f24;
    tmp[5] = 0;
    tmp[6] = self->f26;
    tmp[7] = 0;
    tmp[8] = self->f2a;
    tmp[9] = 0;
    tmp[10] = self->f2c;
    tmp[11] = 0;
    tmp[12] = self->f30;
    tmp[13] = 0;
    tmp[14] = self->f32;
    tmp[15] = 0;
    tmp[16] = self->f28;
    tmp[17] = 0;
    tmp[18] = self->f2e;
    tmp[19] = 0;
    tmp[20] = self->f34;
    tmp[21] = 0;
    fn_80276F64(self, tmp);
    return 0;
}
