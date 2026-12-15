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
    u8 buf[0x18];
    int i;
    int j;

    handle = fn_800ED600();
    for (i = 0; i < 300; i++) {
        u8 *blk = (u8 *)self->qdb + i * 0x24 - 0x24;
        u16 *w = (u16 *)(blk + 0x20);
        if (w[1] == 3 && w[0] < 1000) {
            u16 ids[18];
            memset(buf, 0, 0x18);
            fn_8023E110(self->qdb - 0x24, w[0], buf);
            {
                u8 *src = (u8 *)(lbl_80477A50 - 2);
                u8 *dst = (u8 *)ids - 2;
                int c = 18;
                do {
                    u16 t = *(u16 *)(src + 2);
                    u16 t2 = *(u16 *)(src + 4);
                    *(u16 *)(dst + 2) = t;
                    src += 4;
                    *(u16 *)(dst + 4) = t2;
                    dst += 4;
                } while (--c);
            }
            for (j = 0; j < 18; j++) {
                u16 id = *(u16 *)(buf + 0x14 + j * 2);
                if (id != 0xffff && fn_800EDCF0(handle, id)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
