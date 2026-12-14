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
extern void fn_802B3914(void *, void *, void *);
extern void fn_802B5850(void *);
extern int memset(void *, int, unsigned long);
extern void OSReport(const char *, ...);

#pragma use_lmw_stmw on
void fn_8023E790(Mgr *self)
{
    int i;
    int j;
    int off;
    Entry *e;
    u8 *p;

    if (self->unk_0x24 != 0) {
        e = (Entry *)self->unk_0x28;
        for (i = 0, j = 0; i < 300; i++, j += 0xc) {
            u8 buf[0x7c];
            u16 id;
            int k;

            id = *(u16 *)(self->unk_0x24 + j + 0x20);
            if (id < 0x3e8) {
                fn_8023E110((Mgr *)self->unk_0x1c, id, e);
            } else {
                u32 *s;

                k = id - 0x3e8;
                memset(buf, 0, 0x7c);
                s = (u32 *)(buf + 8);
                off = k * 0x24;
                fn_802B480C((Mgr *)self->unk_0x1c70, buf, self->unk_0x24 + off + 0xe30);
                fn_802B3458(s, (Mgr *)self->unk_0x1f1c, self->unk_0x24 + off + 0xe30, (u16)k);
                p = (u8 *)s;
                e->unk_0x0 = *(u32 *)(p + 0x8);
                e->unk_0x4 = *(u32 *)(p + 0xc);
                e->unk_0x8 = *(u32 *)(p + 0x10);
                e->unk_0xc = *(u32 *)(p + 0x14);
                e->unk_0x10 = *(u32 *)(p + 0x18);
                e->unk_0x14 = *(u32 *)(p + 0x1c);
            }
            e++;
        }
        fn_802B5850(self->unk_0x67e4);
    } else {
        OSReport(lbl_80477B08 + 0x7a, 0xf1, lbl_80477B08 + 0xe8, lbl_804A7C0C);
    }
}
