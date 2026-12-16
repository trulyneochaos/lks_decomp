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

typedef struct {
    char pad[0x10];
    u16 field_10;
} Hdr2;

typedef struct {
    char pad[0x10];
    u16 cnt;
} TblHdr;

typedef struct {
    char pad[0x10];
    u16 cnt;
    char pad2[0x10 - 2];
    u32 ofs;
} TblHdr2;

extern int fn_80382680(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80492304[];

int fn_803816D4(Self *self, Self *a, u8 *b)
{
    u8 *tbl;
    u16 res[9];
    u8 count;
    u8 i;
    u8 j;
    int cnt;
    int found;
    u8 *base;
    u8 *p;

    if (a == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3a0, lbl_80492304 + 0x3b6);
    }

    tbl = *(u8 **)((u8 *)b + 4);
    p = (u8 *)a + 0xbc;
    cnt = 0;
    found = 0;
    base = tbl + *(u32 *)(tbl + 0x10);
    for (i = 0; i < *(u16 *)(tbl + 0xe); i++) {
        u32 off = ((u32 *)base)[i];
        u8 *s = tbl + off;
        if (s[0x15] != 0) {
            continue;
        }
        if (fn_80382680(p) == 0) {
            continue;
        }
        break;
    }

    count = (u8)((SelfVt *)self->vt)->func8(self, 0);
    if (count > 9) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3ad, lbl_80492304 + 0x3e2);
    }

    cnt = 0;
    for (i = 0; i < count; i++) {
        u16 r = 0xffff;
        u8 *p2 = (u8 *)((SelfVt *)self->vt)->func4(self) + 0x44;
        base = tbl + *(u32 *)(tbl + 0x10);
        for (j = 0; j < *(u16 *)(tbl + 0xe); j++) {
            u32 off2 = ((u32 *)base)[j];
            u8 *s2 = tbl + off2;
            if (s2[0x15] != 1) {
                continue;
            }
            if (fn_80382680(p2) == 0) {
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
        *(Hdr *)self = *(Hdr *)b;
        *(u16 *)((u8 *)self + 0x10) = i;
        *(u8 *)((u8 *)self + 0x26) = count;
        for (i = 0; i < count; i++) {
            ((u16 *)((u8 *)self + 0x14))[i] = res[i];
        }
        *(u16 *)((u8 *)self + 0x12) = cnt;
    }
    (void)found;
    return 0;
}
