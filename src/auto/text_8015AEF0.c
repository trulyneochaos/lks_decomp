// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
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
extern void fn_8015AA6C(void *, int);
extern void fn_802A56AC(void *, int);
extern void fn_802A564C(void *);
extern void fn_802A5D24(char *, int);
extern void fn_8015A5E8(void *, int);

static inline void wait_active2(char *self, int k)
{
    int ok = 0;

    while (1) {
        int t1;
        int t2;

        OSSleepTicks(0x10624DD3u / 0x4000u);
        t1 = *(int *)(self + k * 0x24 + 0x188c);
        if (t1 == 1) {
            t2 = *(int *)(self + k * 4 + 0x1308);
            if (t2 == 0)
                ok = 1;
        } else if (t1 == 3) {
            if (*(int *)*(void **)(self + k * 0x24 + 0x1894) == 0)
                ok = 1;
        }
        if (!ok)
            continue;
        break;
    }
}

static inline void release_slot2(char *self, int k)
{
    char *slot = self + k * 0x78;
    char *p;
    char *p24;

    if (*(void **)(slot + 0x840)) {
        fn_8007347C(*(void **)(slot + 0x840), self + 0x1068);
        *(void **)(slot + 0x840) = 0;
    }
    if (*(void **)(slot + 0x8ac)) {
        fn_8007347C(*(void **)(slot + 0x8ac), self + 0x1068);
        *(void **)(slot + 0x8ac) = 0;
    }
    p = *(char **)(slot + 0x83c);
    if (p) {
        if (!(self + k * 0x78 + 0x844))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(p + 12, self + k * 0x78 + 0x8c0);
        fn_8007347C(p, self + 0x1068);
        *(void **)(slot + 0x83c) = 0;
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

void fn_8015AEF0(char *self, int unused)
{
    int i;

    if (unused != 0) {
        if (*(u8 *)(self + 0x10b5)) {
            fn_8015A5E8(self, 0);
            if (*(u8 *)(self + 0x10b6))
                fn_8015AA6C(self, 0);
            if (*(u8 *)(self + 0x10b7))
                fn_8015AEF0(self, 0);
        }
        if (!*(u8 *)(self + 0x10b7)) {
            for (i = 0; i < 6; i++) {
                wait_active2(self, i);
                release_slot2(self, i);
            }
            *(u8 *)(self + 0x10b7) = 1;
            fn_802A5D24(self + 0x173c, 3);
        }
    } else if (*(u8 *)(self + 0x10b7)) {
        if (*(int *)(self + 0x132c)) {
            fn_800809D8(lbl_804D9398, 0x11, 0);
            fn_80080820(lbl_804D9398, 0x11);
            fn_80072A80(self + 0x3e8);
            *(int *)(self + 0x132c) = 0;
        }
        fn_802A564C(self + 0x1790);
        *(u8 *)(self + 0x10b7) = 0;
        fn_802A5D24(self + 0x173c, 7);
        for (i = 0; i < 6; i++) {
            wait_active2(self, i);
            release_slot2(self, i);
        }
    }
}
