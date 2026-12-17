// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline auto
#pragma inline_max_size(1000)

typedef unsigned char u8;
extern char lbl_804D9398[];
extern unsigned int lbl_800000F8;
extern const char lbl_804985B0[], lbl_8049858C[];
extern void OSSleepTicks(int);
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_800809D8(char *, int, int);
extern void fn_80080820(char *, int);
extern void fn_80072A80(void *);
extern void fn_8015A5E8(char *, int);
extern void fn_8015AEF0(void *, int);
extern void fn_802A56AC(void *, int);
extern void fn_802A5D24(char *, int);

#pragma inline auto

#pragma inline_depth 4
static inline void wait_active(char *self, int k)
{
    char *base = self + k * 0x24;
    char *entry = base + 0x164;

    for (;;) {
        int ok = 0;

        if (*(int *)(base + 0x188c) == 1) {
            if (*(int *)(self + k * 4 + 0x1308) == 0)
                ok = 1;
        } else if (*(int *)(base + 0x188c) == 3) {
            if (*(int *)*(void **)(base + 0x1894) == 0)
                ok = 1;
        }
        if (!ok) {
            OSSleepTicks(0x10624DD3u / 0x4000u);
            continue;
        }
        return;
    }
}

static inline void release_slot(char *self, int k)
{
    char *slot = self + k * 0x78;
    char *p;
    char *p24;

    if (*(void **)(slot + 0x420)) {
        fn_8007347C(*(void **)(slot + 0x420), self + 0x1068);
        *(void **)(slot + 0x420) = 0;
    }
    if (*(void **)(slot + 0x48c)) {
        fn_8007347C(*(void **)(slot + 0x48c), self + 0x1068);
        *(void **)(slot + 0x48c) = 0;
    }
    if (*(char **)(slot + 0x41c)) {
        if (!(slot + 0x4ac))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(*(char **)(slot + 0x41c) + 12, slot + 0x4a8);
        fn_8007347C(*(void **)(slot + 0x41c), self + 0x1068);
        *(void **)(slot + 0x41c) = 0;
    }
    if (*(int *)(self + k * 4 + 0x1308)) {
        fn_800809D8(lbl_804D9398, (u8)(k + 8), 0);
        fn_80080820(lbl_804D9398, (u8)(k + 8));
        p24 = self + k * 0x24;
        fn_80072A80(p24 + 0x188c);
        *(int *)(self + k * 4 + 0x1308) = 0;
    }
    fn_802A56AC(self + 0x173c, k);
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline auto
void fn_8015AA6C(char *self, int unused)
{
    int i;

    if (unused != 0) {
        if (*(u8 *)(self + 0x10b5)) {
            fn_8015A5E8(self, 0);
            if (*(u8 *)(self + 0x10b7))
                fn_8015AEF0(self, 0);
        }
        if (!*(u8 *)(self + 0x10b6)) {
            for (i = 4; i < 7; i++) {
                wait_active(self, i);
                release_slot(self, i);
            }
            *(u8 *)(self + 0x10b6) = 1;
            fn_802A5D24(self + 0x173c, 4);
        }
    } else if (*(u8 *)(self + 0x10b6)) {
        if (*(int *)(self + 0x1328)) {
            fn_800809D8(lbl_804D9398, 0x10, 0);
            fn_80080820(lbl_804D9398, 0x10);
            fn_80072A80(self + 0x3c4);
            *(int *)(self + 0x1328) = 0;
        }
        fn_802A5D24(self + 0x173c, 7);
        *(u8 *)(self + 0x10b6) = 0;
        for (i = 4; i < 7; i++) {
            wait_active(self, i);
            release_slot(self, i);
        }
    }
}
