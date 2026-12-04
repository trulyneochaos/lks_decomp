// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "string.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 unk_0x0[0x30];
    void *unk_0x30;
    u8 unk_0x34[0xe30 - 0x34];
    u8 unk_0xe30[0x24 * 300];
} Mgr;

extern void fn_802B480C(void *, void *, void *);
extern int fn_802B6484(void *, u32, u32, void *, void *);
