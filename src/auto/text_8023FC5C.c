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
    u8 *tab;
    int i;
    int a;
    int b;
    int c;
    int n;
    u16 id;
    u32 buf[0x10];

    OSReport(lbl_80477B08 + 0x1c6);
    tab = self->unk_0x1f1c;
    a = 0;
    b = 0;
    c = 0;
    for (i = 0; i < 75; i++) {
        u8 *e;
        e = tab + i * 4;
        if (*(u16 *)(e + 0x22) == 0) {
            a++;
        } else if (*(u16 *)(e + 0x20) >= 0x3e8) {
            b++;
            if (*(u16 *)(e + 0x22) == 0xff) {
                c++;
            }
        }
        e = tab + i * 4 + 0xc;
        if (*(u16 *)(e + 0x22) == 0) {
            a++;
        } else if (*(u16 *)(e + 0x20) >= 0x3e8) {
            b++;
            if (*(u16 *)(e + 0x22) == 0xff) {
                c++;
            }
        }
        e = tab + i * 4 + 0x18;
        if (*(u16 *)(e + 0x22) == 0) {
            a++;
        } else if (*(u16 *)(e + 0x20) >= 0x3e8) {
            b++;
            if (*(u16 *)(e + 0x22) == 0xff) {
                c++;
            }
        }
        e = tab + i * 4 + 0x24;
        if (*(u16 *)(e + 0x22) == 0) {
            a++;
        } else if (*(u16 *)(e + 0x20) >= 0x3e8) {
            b++;
            if (*(u16 *)(e + 0x22) == 0xff) {
                c++;
            }
        }
    }
    OSReport(lbl_80477B08 + 0x1e2, b);
    OSReport(lbl_80477B08 + 0x1f8, c);
    if (b >= 0x28) {
        OSReport(lbl_80477B08 + 0x20e);
    }
    if (c != 0) {
        OSReport(lbl_80477B08 + 0x226);
    }
    n = -1;
    if (b >= 0x28) {
        return -1;
    }
    if (c != 0) {
        for (i = 0; i < 300; i++) {
            u8 *e = tab + i * 0xc - 0x24;
            if (*(u16 *)(e + 0x22) != 0 && *(u16 *)(e + 0x20) >= 0x3e8 && *(u16 *)(e + 0x22) == 0xff) {
                n = i;
                break;
            }
        }
    } else if (a != 0) {
        for (i = 0; i < 30; i++) {
            if (*(u16 *)(tab + i * 0xc + 0x22) == 0) {
                n = i;
                break;
            }
        }
    }
    if ((u16)(n + 1) == 0xffff) {
        OSReport(lbl_80477B08 + 0x24c);
        return 0;
    }
    id = (u16)fn_802B5A8C(self->unk_0x67e4);
    if (id < 0x3e8) {
        return 0;
    }
    fn_802B3458(self->unk_0x1f1c, self->unk_0x1f1c, self->unk_0x1f1c, id - 0x3e8);
    buf[0] = 0;
    return id;
}
