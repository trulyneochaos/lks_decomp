// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned long u32;

extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void fn_80276F64(void *, void *);

typedef struct {
    char pad0[0x08];
    u16 f8;
    char pad0a[0x14];
    u16 f1e;
    char pad20[0x04];
    u16 f24;
    u16 f26;
    u16 f28;
    u16 f2a;
    u16 f2c;
    u16 f2e;
    u16 f30;
    u16 f32;
    u16 f34;
} Unk80275494;

int fn_80275494(Unk80275494 *self)
{
    u32 level;
    u16 tmp[15];

    if (self->f1e == 0) {
        level = OSDisableInterrupts();
        OSRestoreInterrupts(level);
        return 1;
    }

    level = OSDisableInterrupts();
    if (self->f1e == 0) {
        OSRestoreInterrupts(level);
    } else {
        OSRestoreInterrupts(level);
        tmp[0] = self->f1e;
    }

    return 0;
}
