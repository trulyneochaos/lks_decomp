// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

struct Ctx {
    u32 *unk0;
    u32 flags;
    u32 unk8;
};
