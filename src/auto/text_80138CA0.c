// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef struct Entry Entry;
struct Entry {
    char pad[0x10];
    unsigned char pad10;
    char pad11[3];
    short id14;
    unsigned char flag16;
};

extern char lbl_80557800[];
extern unsigned char lbl_805577D0;
extern int lbl_805577D4;
extern short lbl_8055AA38;
extern char lbl_80557568[];

extern void *fn_8014E8EC(void *table, int id);
extern unsigned char fn_8014D0B8(void);
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *table, short id);
extern int fn_8014994C(void *p);
extern short fn_80149978(void *p, int i);
extern void fn_8014A394(Entry *e, int a, short b);
extern void fn_80148974(void *p);
extern void *fn_80056614(char *self, int id);
extern void fn_8004FEF0(void *p, int a);
extern void fn_80050160(void *p, int a);
extern int fn_80138E64(void);

void fn_80138CA0(char *self)
{
    Entry *entry;
    char *slot;
    short ids[2];
    int i;
    int n;

    if (fn_8014E8EC(lbl_80557800, *(short *)(self + 0x6)) != 0) {
        lbl_805577D0 = fn_8014D0B8();
        lbl_805577D4 = *(short *)(self + 0x6);
        ids[0] = *(short *)(self + 0xa);
        ids[1] = lbl_8055AA38;
        fn_8014A978();
        entry = fn_8014B214(fn_8014A978(), ids[0]);
        if (entry != 0) {
            if (fn_8014994C(entry) == 1 || fn_8014994C(entry) == 2) {
                ids[0] = *(short *)(self + 0xa);
                ids[1] = fn_80149978(entry, 0);
                fn_80149978(entry, 1);
            }
            n = (int)fn_8014A978();
            for (i = 0; i < 2; i++) {
                Entry *e = fn_8014B214((void *)n, ids[i]);
                if (e != 0) {
                    entry = *(Entry **)(self + 0x23c + i * 4);
                    fn_8014A394(e, entry == 0 || entry->flag16 != 0,
                                entry == 0 ? 1 : entry->id14);
                    if (*(unsigned char *)(self + 0x429) != 0) {
                        fn_80148974(e);
                        *(unsigned char *)(self + 0x429) = 0;
                    }
                }
            }
        }
    }

    slot = fn_80056614(lbl_80557568, *(short *)(self + 0x4));
    if (slot != 0) {
        fn_8004FEF0(slot, 0);
        fn_80050160(slot, 1);
    }
    slot = fn_80056614(lbl_80557568, *(short *)(self + 0x41c));
    if (slot != 0) {
        fn_8004FEF0(slot, 0);
        fn_80050160(slot, 1);
    }
    *(int *)(self + 0xc) = -1;
    entry = (Entry *)fn_80138E64();
    if (entry != 0) {
        ((void (*)(void *))(*(void ***)entry)[0x48 / 4])(entry);
    }
    *(unsigned char *)(self + 0x10) = 0;
}
