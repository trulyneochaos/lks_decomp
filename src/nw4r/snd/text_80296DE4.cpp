// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x8c];
    int unk8c;
    int unk90;
    u8 pad2[0x9c - 0x94];
    u8 unk9c;
    u8 unk9d;
    u8 unk9e;
    u8 unk9f;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 pad3[0xfc - 0xa3];
    float unkFC;
} Grid;

typedef struct {
    u8 pad[0x30];
    float unk30;
} Row;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_802765F4(void *, int, float);
extern void fn_80276D28(void *);
extern void AXSetVoiceState(void *, int);
