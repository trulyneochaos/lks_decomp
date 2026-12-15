// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int BOOL;

typedef struct {
    u8 *p0;
    u32 flags;
    u16 cur;
    s16 fielda;
    u16 end;
    u8 pad10[12];
    u32 field1c;
} S80276D28;

typedef struct {
    u8 pad0[0x92];
    s16 cur;
    s16 delta;
    u8 pad96[0x6];
    u32 field1c;
} S80276D28Dev;

typedef struct {
    u16 cur;
    s16 fielda;
    u16 end;
    u8 pad10[8];
    u32 field1c;
} S80276D28Head;

extern BOOL OSDisableInterrupts(void);
extern void OSRestoreInterrupts(BOOL);

void fn_80276D28(S80276D28 *self)
{
    BOOL level = OSDisableInterrupts();
    S80276D28Dev *dev = (S80276D28Dev *)self->p0;
    int range;
    int limit;

    if (dev == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    dev->cur = (s16)self->cur;
    range = (u16)(self->end - self->cur) / 0x60;
    limit = range != 0 ? 1 : -1;
    if ((s16)(range * 0x60) < (s16)(limit * 0x60)) {
        dev->delta = (s16)range;
    } else {
        dev->delta = (s16)limit;
    }
    if ((s16)(self->cur + dev->delta * 0x60) < 0) {
        dev->delta = (s16)(-((int)self->cur / 0x60));
    } else if (self->cur + dev->delta * 0x60 > 0x7fff) {
        dev->delta = (s16)((0x7fff - self->cur) / 0x60);
    }
    if (dev->delta == 0 && self->fielda == 0) {
        dev->cur = (s16)self->end;
    }

    self->flags = (self->flags & ~0x200U) | 0x100;
    self->cur = dev->cur;
    self->fielda = dev->delta;
    dev->field1c = (self->flags | 0x100) | dev->field1c;
    self->flags = 0;

    OSRestoreInterrupts(level);
}
