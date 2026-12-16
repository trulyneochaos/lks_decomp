// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk_0x0[16];
    u16 unk_0x20;
    u16 unk_0x22;
    u8 unk_0x24[0xc];
} Slot;

typedef struct {
    u8 pad[0x14];
    u32 unk_0x14[4];
    u8 pad2[0x1f1c - 0x24];
    u8 unk_0x1f1c[0x67e4 - 0x1f1c];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} NewMgr;

typedef struct {
    u8 pad[0x30];
    u8 unk_0x30[0x20];
    u32 unk_0x50[0x10];
    u32 unk_0x90[0x10];
    u32 unk_0xd0[0x10];
    u32 unk_0x110[0x10];
    u8 unk_0x150[0x67e4 - 0x150];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} Out;

typedef struct {
    u8 pad[0x1f1c];
    u8 unk_0x1f1c[0x24 * 10];
    u8 unk_0x22d4[0x67e4 - 0x22d4];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} Mgr2;

#pragma use_lmw_stmw on
extern char lbl_80477B08[];
extern void OSReport(const char *, ...);
extern int fn_802B5A8C(void *);
extern void fn_802B3458(void *, void *, void *, int);
extern void fn_80059AB4(void);
extern void fn_8005E180(void);
extern int fn_800994B4(void);
#pragma use_lmw_stmw on
int fn_8023FC5C(Mgr2 *self)
{
    int i;
    int j;
    int k;
    int a = 0;
    int b = 0;
    u16 *tab;
    u8 buf[0x30];

    OSReport(lbl_80477B08 + 0x1c6);
    tab = (u16 *)self->unk_0x1f1c;
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 4; j++) {
            u16 *e = &tab[i * 12 + j * 3];
            if (e[1] == 0) {
                a++;
            } else if (e[0] >= 0x3e8) {
                b++;
                if (e[1] == 0xff) {
                    a++;
                }
            }
        }
    }
    OSReport(lbl_80477B08 + 0x1e2, b);
    OSReport(lbl_80477B08 + 0x1f8, a);
    if (b >= 0x28) {
        k = -1;
    } else if (a != 0) {
        OSReport(lbl_80477B08 + 0x20e);
        k = -1;
    } else {
        k = -1;
    }
    if (b >= 0x28 || a != 0) {
        return k;
    }
    return k;
}
