// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x1c48];
    u8 *unk_0x1c48;
    u8 unk_0x1c4c[0x24 * 300];
} Mgr;

typedef struct {
    u16 unk_0x20;
    u16 unk_0x22;
    u32 unk_0x24;
    u8 unk_0x28[0x98];
} Slot;

typedef struct {
    int unk_0x0;
    u32 unk_0x4;
    int unk_0x8;
} Tbl;

extern void fn_8023E110(void *qdb, int n, void *entry);
extern void fn_8023FA34(Mgr *self, int id);
extern void fn_802417E4(Mgr *self);
extern void *memset(void *dst, int val, unsigned long n);

