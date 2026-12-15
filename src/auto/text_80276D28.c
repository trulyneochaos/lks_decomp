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

extern BOOL OSDisableInterrupts(void);
extern void OSRestoreInterrupts(BOOL);

void fn_80276D28(S80276D28 *self)
{
    BOOL level = OSDisableInterrupts();
    int range;
    int limit;
    u32 bit;

    if (self->p0 == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    self->p0[0x92] = (u8)self->cur;
    range = (u16)(self->end - self->cur) / 0x60;
    limit = range != 0 ? 1 : -1;
    if (self->end - self->cur < (u16)(range * 0x60 + limit * 0x60)) {
        self->p0[0x94] = (u8)range;
    } else {
        self->p0[0x94] = (u8)limit;
    }
    if ((s16)(self->cur + (s16)self->p0[0x94] * 0x60) < 0) {
        self->p0[0x94] = (s16)(-((int)self->cur / 0x60));
    } else if (self->cur + (s16)self->p0[0x94] * 0x60 > 0x7fff) {
        self->p0[0x94] = (s16)((0x7fff - self->cur) / 0x60);
    }
    if (self->p0[0x94] == 0 && self->fielda == 0) {
        self->p0[0x92] = (u8)self->end;
    }

    bit = (self->flags & ~0x200U) | 0x100;
    self->flags = bit;
    self->cur = *(u16 *)(self->p0 + 0x92);
    self->fielda = *(s16 *)(self->p0 + 0x94);
    self->field1c = bit | self->field1c;

    OSRestoreInterrupts(level);
}
