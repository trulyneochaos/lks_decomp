// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct {
    u8 pad[0x100];
    u16 flags;
    u16 field_102;
    u16 field_104[16];
} Unk802772E4;

typedef struct {
    void *ptr;
    u32 field_4;
} Outer802772E4;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
void SetVoiceRmtMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC11_AXPBRMTMIX(void *arg, u16 *src)
{
    u8 *p;
    u16 flags;
    void *p0;
    int enabled;

    enabled = OSDisableInterrupts();
    p0 = *(void **)arg;
    if (p0 == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    *(u16 *)((u8 *)p0 + 0x102) = src[0];
    flags = 0;
    if (src[0] != 0) {
        flags |= 1;
    }
    *(u16 *)((u8 *)p0 + 0x104) = src[1];
    if (src[1] != 0) {
        flags |= 2;
    }
    *(u16 *)((u8 *)p0 + 0x106) = src[2];
    if (src[2] != 0) {
        flags |= 4;
    }
    *(u16 *)((u8 *)p0 + 0x108) = src[3];
    if (src[3] != 0) {
        flags |= 8;
    }
    *(u16 *)((u8 *)p0 + 0x10a) = src[4];
    if (src[4] != 0) {
        flags |= 0x10;
    }
    *(u16 *)((u8 *)p0 + 0x10c) = src[5];
    if (src[5] != 0) {
        flags |= 0x20;
    }
    *(u16 *)((u8 *)p0 + 0x10e) = src[6];
    if (src[6] != 0) {
        flags |= 0x40;
    }
    *(u16 *)((u8 *)p0 + 0x110) = src[7];
    if (src[7] != 0) {
        flags |= 0x80;
    }
    *(u16 *)((u8 *)p0 + 0x112) = src[8];
    if (src[8] != 0) {
        flags |= 0x100;
    }
    *(u16 *)((u8 *)p0 + 0x114) = src[9];
    if (src[9] != 0) {
        flags |= 0x200;
    }
    *(u16 *)((u8 *)p0 + 0x116) = src[10];
    if (src[10] != 0) {
        flags |= 0x400;
    }
    *(u16 *)((u8 *)p0 + 0x118) = src[11];
    if (src[11] != 0) {
        flags |= 0x800;
    }
    *(u16 *)((u8 *)p0 + 0x11a) = src[12];
    if (src[12] != 0) {
        flags |= 0x1000;
    }
    *(u16 *)((u8 *)p0 + 0x11c) = src[13];
    if (src[13] != 0) {
        flags |= 0x2000;
    }
    *(u16 *)((u8 *)p0 + 0x11e) = src[14];
    if (src[14] != 0) {
        flags |= 0x4000;
    }
    *(u16 *)((u8 *)p0 + 0x120) = src[15];
    if (src[15] != 0) {
        flags |= 0x8000;
    }
    *(u16 *)((u8 *)p0 + 0x100) = flags;
    *(u32 *)((u8 *)arg + 4) |= 0x30000;
    OSRestoreInterrupts(enabled);
}
