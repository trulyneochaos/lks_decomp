// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Slot802407B8 {
    u32 count;
    u32 field4;
    u32 field8;
    u8 pad[0x12];
    u16 id;
    u16 state;
    u8 tail[0x40];
};

struct Obj802407B8 {
    u8 pad[0x1c4c];
    u8 qdb[0x67e4];
};

typedef struct {
    void *vtable;
    int value;
} SearchKey802407B8;

extern void *memset(void *, int, unsigned long);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern int fn_802B5D74(char *self, int id);
extern void fn_80231C54(void *key, u16 id);
extern u16 fn_80231CC0(void *key);
extern u16 fn_80231CD8(void *key);
extern void *fn_8005FE94(int);
extern void fn_80181F4C(void *p, int a, int b);
extern void fn_8008D7CC(int a, int b, void *p);
extern void OSReport(const char *fmt, ...);
extern char lbl_80477B08[];
extern char lbl_804973C0[];

int fn_802407B8(struct Obj802407B8 *self, int a1)
{
    struct Slot802407B8 *slots;
    u8 buf[0x18];
    SearchKey802407B8 key;
    u16 item[2];
    u8 *p;
    int found;
    int i;
    int j;
    int r;
    int k;

    slots = *(struct Slot802407B8 **)((u8 *)self + 0x24);
    found = -1;
    for (i = 0; i < (int)slots->count; i++) {
        u16 s = slots[i].state;
        if ((s == 1 || s == 2 || s == 0x100) && slots[i].id == a1) {
            found = i;
            break;
        }
    }
    if ((u32)(found + 1) == 0xffff) {
        return 0;
    }
    if (slots[found].id >= 0x3e8) {
        k = fn_802B5D74((char *)self + 0x67e4, slots[found].id);
    } else {
        memset(buf, 0, 0x18);
        fn_8023E110((u8 *)self + 0x1c4c, a1, buf);
        p = *(u8 **)(buf + 0x14);
        if (*(u16 *)(p + 0x4a) < 0x3e8) {
            struct Slot802407B8 *sl = *(struct Slot802407B8 **)((u8 *)self + 0x24);
            u32 cnt = sl->count;
            u32 idx = (cnt + 1) % 33;
            if (idx != *(u32 *)((u8 *)sl + 8)) {
                u8 *e = (u8 *)sl + cnt * 6;
                *(u16 *)(e + 0xc) = 1;
                *(u16 *)(e + 0xe) = a1;
                *(u16 *)(e + 0x10) = *(u16 *)(p + 0x4a);
                *(u32 *)((u8 *)sl + 4) = idx;
            }
        }
        p = *(u8 **)(buf + 0x14);
        for (i = 0; i < 0xa; i++) {
            if (*(u16 *)(p + 0x40 + i * 2) == 0xffff) {
                key.vtable = lbl_804973C0;
                key.value = 0;
                fn_80231C54(&key, *(u16 *)(p + 0x40 + i * 2));
                if (key.value == 0) {
                    OSReport(lbl_80477B08 + 0x27d);
                    OSReport(lbl_80477B08 + 0x2b7);
                    OSReport(lbl_80477B08 + 0x2c7, *(u16 *)(p + 0x40 + i * 2));
                    OSReport(lbl_80477B08 + 0x27d);
                } else {
                    item[0] = fn_80231CC0(&key);
                    item[1] = fn_80231CD8(&key);
                    for (j = 0; j < 2; j++) {
                        if (item[j] != 0xffff) {
                            fn_80181F4C((u8 *)fn_8005FE94(0) + 0x32030, item[j], 0);
                        }
                    }
                }
            }
        }
        i = 0;
        for (j = 0; j < 0xa; j++) {
            if (*(u16 *)(p + 0x60 + j * 2) != 0xffff) {
                fn_8008D7CC(i, 1, (u8 *)slots - 0x40 + found * 0xc + 0x28);
                i++;
            }
        }
        for (j = 0; j < 8; j++) {
            if (*(u16 *)(p + 0x74 + j * 2) != 0xffff) {
                fn_8008D7CC(i, 1, (u8 *)slots - 0x40 + found * 0xc + 0x28);
                i++;
            }
        }
        k = 1;
    }
    r = 1;
    if (k != 0) {
        slots[found].state = 3;
    } else {
        OSReport(lbl_80477B08 + 0x2ef);
        r = 0;
    }
    return r;
}
