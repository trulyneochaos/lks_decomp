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

extern BOOL OSDisableInterrupts(void);
extern void OSRestoreInterrupts(BOOL);
