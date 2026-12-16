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

typedef struct Unk801332BC_Vt {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkc;
    short (*unk10)(void *self);
} Unk801332BC_Vt;

typedef struct Unk801332BC_Ctl {
    void *unk0;
    void *unk4;
    void (*unk8)(void *self, int a);
    void *unkc;
    void *unk10;
    void (*unk14)(void *self, int a);
} Unk801332BC_Ctl;

extern void OSReport(const char *, ...);
extern char lbl_80466E70[];
unsigned short fn_80132240(void *p, unsigned short idx);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_801332BC(char *p)
{
    char *cur;
    char *obj;
    void *arg;
    unsigned short id;
    int r;
    int seq;
    char *next;

    cur = *(char **)(p + 0xf4);
    if (cur == 0) {
        return 0;
    }
    id = *(unsigned short *)cur;
    arg = *(void **)(cur + 0x44);
    if (id == 0xffff) {
        OSReport(lbl_80466E70 + 0x43);
        OSReport(lbl_80466E70 + 0x6f, id);
        obj = *(char **)(p + 8);
        r = (short)(*(short (**)(char *))(*(char **)obj + 0x10))(obj);
        OSReport(lbl_80466E70 + 0x80, r);
    } else {
        *(unsigned short *)(p + 0xc) = id;
        *(unsigned short *)(p + 0x11c) = 0;
        *(unsigned char *)(p + 0x124) = 1;
        *(void **)(p + 0x128) = arg;
    }
    if (*(unsigned short *)(*(char **)(p + 0xf4)) == 0xffff) {
        goto tail;
    }
    seq = *(short *)(*(char **)(p + 0xf4) + 2);
    if (*(void **)(p + 8) == 0) {
        seq = 0;
    } else if (seq < 0) {
        OSReport(lbl_80466E70);
        if (*(char **)(p + 0x10) != 0) {
            obj = *(char **)(p + 0x10);
            (*(int (**)(char *))(*(char **)obj + 0x10))(obj);
        }
        obj = *(char **)(p + 0x10);
        (*(void (**)(char *, int))(*(char **)obj + 8))(obj, -1);
        (*(void (**)(char *, int))(*(char **)(p + 0x118) + 0x14))(p + 0xf8, 0);
        *(void **)(p + 0x10) = 0;
        *(unsigned short *)(p + 0x11c) = 0;
        return 0;
    }
    *(unsigned short *)(p + 0x11c) = seq;
    if (*(short *)(p + 0x11c) >= (short)fn_80132240(*(void **)(p + 4), *(unsigned short *)(p + 0xc))) {
        if (*(char **)(p + 0x10) != 0) {
            obj = *(char **)(p + 0x10);
            (*(int (**)(char *))(*(char **)obj + 0x10))(obj);
        }
        obj = *(char **)(p + 0x10);
        (*(void (**)(char *, int))(*(char **)obj + 8))(obj, -1);
        (*(void (**)(char *, int))(*(char **)(p + 0x118) + 0x14))(p + 0xf8, 0);
        *(void **)(p + 0x10) = 0;
        *(unsigned short *)(p + 0x11c) = 0;
        return 0;
    }
    *(unsigned char *)(p + 0x124) = 1;
    memcpy(p + 0x14, *(char **)(p + 0xf4) + 4, 0x40);
    cur = *(char **)(p + 0xf4);
    next = *(char **)(cur + 0x4c);
    *(unsigned short *)(cur + 0) = 0xffff;
    *(unsigned short *)(cur + 2) = 0;
    *(void **)(cur + 0x44) = 0;
    *(void **)(cur + 0x48) = 0;
    *(void **)(cur + 0x4c) = 0;
    *(void **)(p + 0xf4) = next;
    if (next != 0) {
        return 1;
    }
    return 2;
tail:
    return 0;
}
