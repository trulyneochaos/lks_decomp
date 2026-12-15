// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x1c];
    struct { u32 unk_0x0; void *unk_0x4; } subs[0x12c];
} Mgr;

typedef struct {
    u8 pad[0x1c4c];
    u8 qdb[0x24 * 300];
} Root;

typedef struct {
    u8 pad[0x20];
    u16 unk_0x20;
    u16 unk_0x22;
} Blk;

extern char lbl_80477A50[];
extern void *fn_800ED600(void);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern int fn_800EDCF0(void *handle, u16 id);
extern void *memset(void *dst, int val, unsigned long n);

#pragma use_lmw_stmw on
int fn_80240C90(Mgr *self)
{
    (void)self;
    return 0;
}
