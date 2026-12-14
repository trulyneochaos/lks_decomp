// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    void *unk_0x0;
    u8 unk_0x4[0x1c - 0x4];
    void *unk_0x1c;
    u8 unk_0x20[0x24 - 0x20];
    u8 *unk_0x24;
    u8 unk_0x28[0xe30 - 0x28];
    u8 unk_0xe30[0x24 * 300];
    u8 unk_0x1c70[0x1f1c - 0x1c70];
    u8 unk_0x1f1c[0x67e4 - 0x1f1c];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} Mgr;

typedef struct {
    u32 unk_0x0;
    u32 unk_0x4;
    u32 unk_0x8;
    u32 unk_0xc;
    u32 unk_0x10;
    u32 unk_0x14;
} Entry;

extern char lbl_80477B08[];
extern char lbl_804A7C0C[];
extern void fn_8023E110(Mgr *, int, void *);
extern void fn_802B480C(void *, void *, void *);
extern void fn_802B3458(void *, void *, void *, int);
extern void fn_802B5850(void *);
extern int memset(void *, int, unsigned long);
extern void OSReport(const char *, ...);
