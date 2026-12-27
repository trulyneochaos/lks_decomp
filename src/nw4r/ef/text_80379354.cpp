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

/* Offset-0 view of the same object (offset 8 must stay out of bounds). */
typedef struct {
    u16 cur;
    s16 fielda;
    u16 end;
} S80276D28Head0;

extern BOOL OSDisableInterrupts(void);
extern void OSRestoreInterrupts(BOOL);

void Sync__Q44nw4r3snd6detail17AxVoiceParamBlockFv(S80276D28 *self)
{
    BOOL level = OSDisableInterrupts();
    S80276D28Head *head = (S80276D28Head *)self;
    int range;
    int limit;

    if (self->p0 == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    *(u16 *)(self->p0 + 0x92) = head->cur;
    range = (self->end - head->cur) / 0x60;
    limit = range != 0 ? 1 : -1;
    if ((s16)(self->end - (u16)(head->cur + range * 0x60)) <
        (s16)(self->end - (u16)(head->cur + limit * 0x60))) {
        *(s16 *)(self->p0 + 0x94) = (s16)range;
    } else {
        *(s16 *)(self->p0 + 0x94) = (s16)limit;
    }
    if ((s16)(head->cur + *(s16 *)(self->p0 + 0x94) * 0x60) < 0) {
        *(s16 *)(self->p0 + 0x94) = (s16)(-((int)head->cur / 0x60));
    } else if (head->cur + *(s16 *)(self->p0 + 0x94) * 0x60 > 0x7fff) {
        *(s16 *)(self->p0 + 0x94) = (s16)((0x7fff - head->cur) / 0x60);
    }
    if (*(s16 *)(self->p0 + 0x94) == 0 && head->fielda == 0) {
        *(u16 *)(self->p0 + 0x92) = head->end;
    }

    self->flags = (self->flags & ~0x200U) | 0x100;
    head->cur = *(u16 *)(self->p0 + 0x92);
    head->fielda = *(s16 *)(self->p0 + 0x94);
    head->field1c = head->field1c | (self->flags | 0x100);
    self->flags = 0;

    OSRestoreInterrupts(level);
}
