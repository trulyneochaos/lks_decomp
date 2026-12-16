// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    char pad[0xc];
    void *field_c;
    char *field_10;
} Anim;

typedef struct {
    u8 pad[0x14];
    u8 field_15;
} NodeImpl;

typedef struct {
    u32 prev;
    u32 next;
} Node;

typedef struct {
    u32 *data;
    u16 cnt;
} NodeTbl;

typedef struct Self Self;

typedef struct {
    int (*func0)(Self *);
    int (*func4)(Self *);
    int (*func8)(Self *, u32);
} SelfVt;

struct Self {
    SelfVt *vt;
};

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u16 e;
} Hdr;

extern int fn_80382680(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80492304[];

int fn_803816D4(Self *self, Anim *a, u8 *b)
{
    u8 *tbl;
    u16 res[9];
    u8 count;
    u8 i;
    u8 j;
    int cnt;
    u8 *base;
    int found;

    if (a == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3a0, lbl_80492304 + 0x3b6);
    }

    tbl = b + 0x4;
    base = b + 0x4 + 0x10;
    cnt = 0;
    found = 0;
    for (i = 0; i < *(u16 *)(b + 0xe); i++) {
        u32 off = ((u32 *)(tbl + *(u32 *)(base)))[i];
        NodeImpl *s = (NodeImpl *)(tbl + off);
        if (s->field_15 != 0) {
            continue;
        }
        if (fn_80382680((char *)a + 0xbc) == 0) {
            continue;
        }
        found = 1;
        break;
    }

    count = (u8)((SelfVt *)self->vt)->func8(self, 0);

    if (count > 9) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3ad, lbl_80492304 + 0x3e2);
    }

    cnt = 0;
    for (i = 0; i < count; i++) {
        u16 r = 0xffff;
        u8 *p = (u8 *)((SelfVt *)self->vt)->func4(self) + 0x44;
        for (j = 0; j < *(u16 *)(b + 0xe); j++) {
            u32 off2 = ((u32 *)(tbl + *(u32 *)(base)))[j];
            NodeImpl *s2 = (NodeImpl *)(tbl + off2);
            if (s2->field_15 != 1) {
                continue;
            }
            if (fn_80382680(p) == 0) {
                continue;
            }
            r = j;
            break;
        }
        res[i] = r;
        if (r != 0xffff) {
            cnt++;
        }
    }

    if (cnt != 0) {
        *(u32 *)((u8 *)self + 0) = *(u32 *)(b + 0);
        *(u32 *)((u8 *)self + 4) = *(u32 *)(b + 4);
        *(u32 *)((u8 *)self + 8) = *(u32 *)(b + 8);
        *(u32 *)((u8 *)self + 0xc) = *(u32 *)(b + 0xc);
        *(u16 *)((u8 *)self + 0x10) = i;
        *(u8 *)((u8 *)self + 0x26) = count;
        for (i = 0; i < count; i++) {
            *(u16 *)((u8 *)self + 0x14 + i * 2) = res[i];
        }
        *(u16 *)((u8 *)self + 0x12) = cnt;
    }
    (void)found;
    return 0;
}
