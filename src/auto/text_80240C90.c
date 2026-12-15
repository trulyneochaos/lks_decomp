// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x1c];
    u8 *unk_0x1c[0x12c];
    u8 pad2[0x1c4c - 0x1c - 0x12c * 4];
} Mgr;

typedef struct {
    u8 unk_0x0[0x20];
    u16 unk_0x20;
    u16 unk_0x22;
    u16 unk_0x24;
    u16 unk_0x26;
} Slot;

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
int fn_80240C90(Root *self)
{
    void *handle;
    u32 *tbl;
    u8 buf[0x18];
    u16 out[18];
    int i;
    int j;

    handle = fn_800ED600();
    tbl = (u32 *)((u8 *)self + 0x24);
    i = 0;
    while (i < 300) {
        u8 *blk = (u8 *)*tbl + i * 0xc;
        u16 *w = (u16 *)(blk + 0x20);
        if (w[1] == 3) {
            if (w[0] < 1000) {
                memset(buf, 0, 0x18);
                fn_8023E110((u8 *)self + 0x1c4c, w[0], buf);
                j = 0;
                do {
                    out[j] = *(u16 *)(lbl_80477A50 + j * 2);
                    j++;
                } while (j < 18);
                for (j = 0; j < 18; j++) {
                    if (out[j] != 0xffff) {
                        if (fn_800EDCF0(handle, out[j])) {
                            return 1;
                        }
                    }
                }
            }
        }
        i++;
    }
    return 0;
}
