// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 flags;
    u8 pad[3];
    void* obj;
    u32 unk8;
    u32 count;
    u8 unk10[0x28];
} Entry8029625C;

typedef struct {
    u8 pad[0x828];
    u32 count;
} Hdr8029625C;

extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void fn_8029A7F8(void*, int, void*, void*);
