// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long size_t;
size_t strlen(const char *);
void OSReport(const char *, ...);
int fn_80247A24(void *);
int fn_80244A88(void *, void *, void *, void *);
void fn_802457F8(void *, int, int);
extern char lbl_80478130[];
extern char lbl_80498C44[];
extern char lbl_80498C50[];
extern char lbl_80498C6C[];
void *memcpy(void *, const void *, size_t);
typedef struct {
    char pad0[4];
    char *unk4;
    char *unk8;
    char *unkC;
} Obj80244298;

typedef struct {
    char pad0[4];
    unsigned short id;
    char pad6[0x3e];
    char data[0x48];
} Node80244298;

int fn_80244298(char *out, char *self, int idx, char *param)
{
    char *node;
    int i;
    int found;
    char *slot;
    char *tmp;

    fn_80247A24(out);
    if ((unsigned int)idx >= 0x30) {
        goto bad;
    }
    if (strlen(self + 0x1cc + idx * 0x20) == 0) {
        OSReport(lbl_80478130 + 0x5a, idx);
        return 0;
    }
    node = 0;
    found = -1;
    slot = *(char **)(self + 0x7d0);
    for (i = 0; i < 0x40; i++) {
        if (*(unsigned short *)(slot + 4) == 0xffff) {
            node = slot;
            found = i;
            break;
        }
        slot += 0xac;
    }
    if (node == 0) {
        OSReport(lbl_80478130 + 0x76, 0x40);
        return 0;
    }
    *(char **)(out + 4) = *(char **)(*(char **)(self + 0x7d4) + found * 4);
    tmp = *(char **)(self + 0x7d4) + found * 4;
    *(char **)(out + 0xc) = tmp;
    *(char **)(out + 8) = node;
    if (*(int *)(self + 0x8d8 + idx * 4) != idx) {
        if (fn_80244A88(node + 8, self + 0x50 + idx * 8, self + 0x28 + idx * 8,
                        self + 0x50 + *(int *)(self + 0x8d8 + idx * 4) * 8) == 0) {
            return 0;
        }
    }
    memcpy(node + 0x44, param, 0x48);
    *(unsigned short *)(node + 4) = idx;
    *(char *)(node + 6) = 0;
    if (param[0] & 0x40) {
        fn_802457F8(node + 8, 0, 0);
    }
    return 1;
bad:
    OSReport(lbl_80478130 + 0x9d);
    return 0;
}
