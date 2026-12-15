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

typedef struct Unk801332BC {
    unsigned char pad[4];
    void *ctx;
    unsigned char pad1[0xc];
    void *unk10;
    unsigned char buf[0xd8];
    void *unkf4;
    unsigned short id;
    unsigned char pad3[2];
    unsigned short unk11c;
    unsigned char pad4[8];
    unsigned char unk124;
    unsigned char pad5[3];
    void *unk128;
} Unk801332BC;

typedef struct Unk801332BC_Base {
    int (*run)(Unk801332BC *self);
    void (*stop)(Unk801332BC *self, int arg);
    void (*unk8)(Unk801332BC *self);
    void (*unkc)(Unk801332BC *self);
    void (*unk10)(Unk801332BC *self, int arg);
} Unk801332BC_Base;

extern int sprintf(char *, const char *, ...);
extern char lbl_80466E70[];
unsigned short fn_80132240(void *p, unsigned short idx);

int fn_801332BC(Unk801332BC *self)
{
    Unk801332BC_Node *cur;
    unsigned short id;
    int r;

    cur = self->unkf4;
    if (cur == 0) {
        return 0;
    }
    id = cur->a;
    if (id == 0xffff) {
        OSReport("%s", lbl_80466E70 + 0x43);
        OSReport("%s", lbl_80466E70 + 0x6f);
        r = ((int (*)(void))**(void ***)self->ctx)();
        OSReport("%s", lbl_80466E70 + 0x80);
    } else {
        self->id = id;
        self->unk11c = 0;
        self->unk124 = 1;
        self->unk128 = cur->arg;
    }
    (void)r;
    return 0;
}
