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
    void *unk8;
    void *unkc;
    int (*unk10)(void *self);
} Unk801332BC_Vt;

typedef struct Unk801332BC {
    unsigned char pad[4];
    void *ctx;
    unsigned char pad1[0xc];
    void *unk10;
    unsigned char buf[0xe0];
    Unk801332BC_Node *unkf4;
    unsigned char buf2[0x14];
    short unk108;
    unsigned char pad3[2];
    short unk10c;
    unsigned char pad4[8];
    short unk118;
    unsigned char pad5[2];
    short unk11c;
    unsigned char pad6[2];
    unsigned char unk120;
    unsigned char pad7[3];
    unsigned char unk124;
    unsigned char pad8[3];
    void *unk128;
} Unk801332BC;

extern void OSReport(const char *, ...);
extern char lbl_80466E70[];
unsigned short fn_80132240(void *p, unsigned short idx);

int fn_801332BC(Unk801332BC *self)
{
    Unk801332BC_Node *cur;
    unsigned short id;
    Unk801332BC_Vt *vt;
    int r;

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
        self->unk108 = id;
        self->unk118 = id;
        self->unk11c = 0;
        self->unk124 = 1;
        self->unk128 = cur->arg;
    }
    return 0;
}
