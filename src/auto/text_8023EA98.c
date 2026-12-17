// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u32 unk_0x0;
    int unk_0x4;
    u32 unk_0x8;
} H8023EA98;

typedef struct {
    u16 unk_0x40[0x12];
    u16 unk_0x64[0x14];
    u8 unk_0x8c[0xc];
    u8 flag;
} Q8023EA98;

typedef struct {
    int vtable;
    int unk_0x4;
} K8023EA98;

typedef struct {
    u16 unk_0x20;
    u16 unk_0x22;
} Slot8023EA98;

#pragma use_lmw_stmw on
extern void *memset(void *, int, unsigned long);
extern int fn_8005FE94(int);
extern int fn_80181F7C(void *, int);
extern void fn_80181F4C(void *, int, int);
extern void fn_8023E110(void *, int, void *);
extern void fn_80231C54(K8023EA98 *, int);
extern u16 fn_80231CC0(K8023EA98 *);
extern u16 fn_80231CD8(K8023EA98 *);
extern u16 lbl_80477A08[];
extern int lbl_804973C0;
#pragma use_lmw_stmw on
void fn_8023EA98(u8 *self)
{
    u8 *slots;
    u8 *sw;
    u8 *q;
    Q8023EA98 *t;
    H8023EA98 *e;
    u8 *h;
    K8023EA98 key;
    u8 buf[0x18];
    u16 list[0x12];
    u16 items[2];
    int i;
    int j;
    int n;
    int m;
    int found;
    int valid;
    u16 id;
    u16 id2;
    u32 cnt;
    u32 idx;

    sw = (u8 *)fn_8005FE94(0) + 0x32030;
    for (i = 0, n = 0; i < 300; i++, n += 0xc) {
        slots = *(u8 **)(self + 0x24);
        if (*(u16 *)(slots + n + 0x20) < 0x3e8) {
            if (*(u16 *)(slots + n + 0x22) != 3) {
                goto check_fe;
            }
            memset(buf, 0, 0x18);
            fn_8023E110(self + 0x1c4c, *(u16 *)(*(u8 **)(self + 0x24) + n + 0x20), buf);
            q = *(u8 **)(buf + 0x14);
            id = *(u16 *)(q + 0x8a);
            valid = 0;
            if (id >= 0x1fa4 && id < 0x2198) {
                valid = 1;
            }
            if (valid) {
                if (fn_80181F7C(sw, id - 0x1f00) == -1) {
                    t = *(Q8023EA98 **)(self + i * 0x18 + 0x3c);
                    for (j = 0, m = 0; j < 4; j++, m += 2) {
                        id2 = *(u16 *)((u8 *)t + 0x8c + m);
                        if (id2 != 0xffff) {
                            fn_80181F4C(sw, id2, 1);
                        }
                    }
                    *(u16 *)(*(u8 **)(self + 0x24) + i * 0xc + 0x22) = 0xff;
                    if (*(u8 *)((u8 *)t + 0x97) != 0) {
                        e = *(H8023EA98 **)(self + 0x1c48);
                        id2 = *(u16 *)((u8 *)t + 0x8a);
                        if (id2 < 0x1ffff) {
                            if (id2 < 0xffff) {
                                cnt = *(u32 *)((u8 *)e + 4);
                                idx = (cnt + 1) % 0x21;
                                if (idx != *(u32 *)((u8 *)e + 8)) {
                                    u8 *p = (u8 *)e + cnt * 6;
                                    *(u16 *)(p + 0xc) = 2;
                                    *(u16 *)(p + 0xe) = *(u16 *)(*(u8 **)(self + 0x24) + i * 0xc + 0x20);
                                    *(u16 *)(p + 0x10) = id2;
                                    *(u32 *)((u8 *)e + 4) = idx;
                                }
                            }
                        }
                        id2 = *(u16 *)(*(u8 **)(self + 0x24) + i * 0xc + 0x20);
                        if (id2 < 0xffff) {
                            cnt = *(u32 *)((u8 *)e + 4);
                            idx = (cnt + 1) % 0x21;
                            if (idx != *(u32 *)((u8 *)e + 8)) {
                                u8 *p = (u8 *)e + cnt * 6;
                                *(u16 *)(p + 0xc) = 3;
                                *(u16 *)(p + 0xe) = id2;
                                *(u16 *)(p + 0x10) = id2;
                                *(u32 *)((u8 *)e + 4) = idx;
                            }
                        }
                    }
                    list[0] = t->unk_0x40[0];
                    list[1] = t->unk_0x40[1];
                    list[2] = t->unk_0x40[2];
                    list[3] = t->unk_0x40[3];
                    list[4] = t->unk_0x40[4];
                    list[5] = t->unk_0x40[5];
                    list[6] = t->unk_0x40[6];
                    list[7] = t->unk_0x40[7];
                    list[8] = t->unk_0x40[8];
                    list[9] = t->unk_0x40[9];
                    list[10] = t->unk_0x40[10];
                    list[11] = t->unk_0x40[11];
                    list[12] = t->unk_0x40[12];
                    list[13] = t->unk_0x40[13];
                    list[14] = t->unk_0x40[14];
                    list[15] = t->unk_0x40[15];
                    list[16] = t->unk_0x40[16];
                    list[17] = t->unk_0x40[17];
                    found = 0;
                    for (j = 0; found < 0x12; found++) {
                        if (list[found] != 0xffff) {
                            key.vtable = (int)&lbl_804973C0;
                            key.unk_0x4 = j;
                            fn_80231C54(&key, list[found]);
                            if (key.unk_0x4 != 0) {
                                items[0] = fn_80231CC0(&key);
                                items[1] = fn_80231CD8(&key);
                                for (m = 0; m < 2; m++) {
                                    if (items[m] != 0xffff) {
                                        fn_80181F4C((u8 *)fn_8005FE94(0) + 0x32030, items[m], 1);
                                    }
                                }
                            }
                        }
                    }
                    goto out;
                }
                goto next;
            }
            goto next;
        }
        goto next;
    check_fe:
        if (*(u16 *)(slots + n + 0x22) != 0xfe) {
            goto next;
        }
        *(u16 *)(slots + n + 0x22) = 0xff;
        slots = *(u8 **)(self + 0x24);
        h = slots + (*(u16 *)(slots + n + 0x20) - 0x3e8) * 0x24;
        if (*(u16 *)(h + 0xe32) == 1) {
            e = *(H8023EA98 **)(self + 0x1c48);
            cnt = *(u32 *)((u8 *)e + 4);
            idx = (cnt + 1) % 0x21;
            if (idx != *(u32 *)((u8 *)e + 8)) {
                u8 *p = (u8 *)e + cnt * 6;
                *(u16 *)(p + 0xc) = 5;
                *(u16 *)(p + 0xe) = *(u16 *)(slots + n + 0x20);
                *(u16 *)(p + 0x10) = 0x25e5;
                *(u32 *)((u8 *)e + 4) = idx;
            }
        }
        if (*(u16 *)(*(u8 **)(self + 0x24) + n + 0x20) < 0xffff) {
            e = *(H8023EA98 **)(self + 0x1c48);
            cnt = *(u32 *)((u8 *)e + 4);
            idx = (cnt + 1) % 0x21;
            if (idx != *(u32 *)((u8 *)e + 8)) {
                u8 *p = (u8 *)e + cnt * 6;
                *(u16 *)(p + 0xc) = 0;
                *(u16 *)(p + 0xe) = *(u16 *)(*(u8 **)(self + 0x24) + n + 0x20);
                *(u16 *)(p + 0x10) = *(u16 *)(*(u8 **)(self + 0x24) + n + 0x20);
                *(u32 *)((u8 *)e + 4) = idx;
            }
        }
    next:
        ;
    }
out:
    ;
}
