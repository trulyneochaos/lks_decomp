// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801332BC_Opt {
    void *vtable;
    unsigned char pad[4];
    void *obj1;
    unsigned char pad1[4];
    unsigned char buf[0xb0];
    void *fn112;
} Unk801332BC_Opt;

typedef struct Unk801332BC_Node {
    unsigned short a;
    short b;
    unsigned char pad[0x40];
    void *arg;
    unsigned char pad1[4];
    unsigned short a2;
    short b2;
    unsigned char pad2[4];
    void *next;
} Unk801332BC_Node;

typedef struct Unk801332BC_Obj {
    void *vtable;
} Unk801332BC_Obj;

typedef struct Unk801332BC_Vt {
    void *unk0;
    void *unk4;
    void (*unk8)(void *self, int a);
    void *unkc;
    int (*unk10)(void *self);
} Unk801332BC_Vt;

typedef struct Unk801332BC_Ctl {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkc;
    void *unk10;
    void (*unk14)(void *self, int a);
} Unk801332BC_Ctl;

typedef struct Unk801332BC {
    unsigned char pad[4];
    void *ctx;
    unsigned char pad1[8];
    void *unk10;
    unsigned char buf[0xe0];
    Unk801332BC_Node *unkf4;
    unsigned char pad2[4];
    char cbuf[0x40];
    unsigned short unk11c;
    unsigned char pad3[6];
    unsigned char unk124;
    unsigned char pad4[3];
    void *unk128;
} Unk801332BC;

extern void OSReport(const char *, ...);
extern char lbl_80466E70[];
unsigned short fn_80132240(void *p, unsigned short idx);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_801332BC(Unk801332BC *self)
{
    Unk801332BC_Node *cur;
    unsigned short id;
    Unk801332BC_Vt *vt;
    Unk801332BC_Vt *ctl;
    int r;
    int seq;

    cur = self->unkf4;
    if (cur == 0) {
        return 0;
    }
    id = cur->a;
    if (id == 0xffff) {
        OSReport(lbl_80466E70 + 0x43);
        OSReport(lbl_80466E70 + 0x6f, id);
        vt = *(Unk801332BC_Vt **)self->ctx;
        r = vt->unk10(self->ctx);
        OSReport(lbl_80466E70 + 0x80, r);
    } else {
        *(unsigned short *)((char *)self + 0xc) = id;
        *(unsigned short *)((char *)self + 0x11c) = 0;
        *(unsigned char *)((char *)self + 0x124) = 1;
        *(void **)((char *)self + 0x128) = cur->arg;
    }
    if (self->unkf4->a == 0xffff) {
        return 0;
    }
    seq = self->unkf4->b;
    if (self->ctx == 0) {
        seq = 0;
    } else if (seq < 0) {
        OSReport(lbl_80466E70);
        if (self->unk10 != 0) {
            ((Unk801332BC_Vt *)*(void **)self->unk10)->unk10(self->unk10);
        }
        ((Unk801332BC_Vt *)*(void **)self->unk10)->unk8(self->unk10, -1);
        ctl = *(Unk801332BC_Vt **)((char *)self + 0x118);
        ctl->unk8((char *)self + 0xf8, 0);
        self->unk10 = 0;
        *(unsigned short *)((char *)self + 0x11c) = 0;
    } else {
        *(unsigned short *)((char *)self + 0x11c) = seq;
        if (*(unsigned short *)((char *)self + 0x11c) >= fn_80132240(self->ctx, *(unsigned short *)((char *)self + 0xc))) {
            return 1;
        }
        *(unsigned char *)((char *)self + 0x124) = 1;
        memcpy((char *)self + 0x14, (char *)self->unkf4 + 4, 0x40);
        cur = self->unkf4;
        *(unsigned short *)((char *)cur + 0x0) = 0xffff;
        *(unsigned short *)((char *)cur + 0x2) = 0;
        *(void **)((char *)cur + 0x48) = 0;
        *(void **)((char *)cur + 0x4c) = 0;
        *(void **)((char *)cur + 0x44) = 0;
        self->unkf4 = *(Unk801332BC_Node **)((char *)cur + 0x4c);
        return 1;
    }
    return 1;
}
