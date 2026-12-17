// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern void OSSleepTicks(long long);
extern unsigned int lbl_800000F8;
#define OS_MSEC_TO_TICKS(x) ((x) * ((lbl_800000F8 >> 2) / 1000))
#define OS_USEC_TO_TICKS(x) ((x) * ((lbl_800000F8 >> 2) / 125000) / 8)
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_800809D8(char *, int, int);
extern void fn_80080820(char *, int);
extern void fn_80072A80(void *);
extern void fn_8015AA6C(void *, int);
extern void fn_8015AEF0(void *, int);
extern void fn_802A56AC(void *, int);
extern void fn_802A564C(void *);
extern void fn_802A5D24(char *, int);

static inline void wait_active(char *self, int k)
{
    char *attr = self + k * 0x24 + 0xb4;
    int *active = (int *)(self + k * 4 + 0x14);

    while (1) {
        int ok = 0;

        if (*(int *)(attr + 0x188c) == 1) {
            if (*active == 0)
                ok = 1;
        } else if (*(int *)(attr + 0x188c) == 3) {
            if (*(int *)*(void **)(attr + 0x1894) == 0)
                ok = 1;
        }
        if (ok)
            break;
        OSSleepTicks(0x10624DD3u / 0x4000u);
    }
}

static inline void release_slot(char *self, int k)
{
    char *entry = self + k * 0x78 + 0x258;

    if (*(void **)(entry + 0x480)) {
        fn_8007347C(*(void **)(entry + 0x480), self + 0xb7c);
        *(void **)(entry + 0x480) = 0;
    }
    if (*(void **)(entry + 0x4ec)) {
        fn_8007347C(*(void **)(entry + 0x4ec), self + 0xb7c);
        *(void **)(entry + 0x4ec) = 0;
    }
    if (*(char **)(entry + 0x440)) {
        if (!(entry + 0x448))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(*(char **)(entry + 0x440) + 12, entry + 0x4a4);
        fn_8007347C(*(void **)(entry + 0x440), self + 0xb7c);
        *(void **)(entry + 0x440) = 0;
    }
    if (*(int *)(self + k * 4 + 0x14)) {
        fn_800809D8(lbl_804D9398, (u8)(k + 8), 0);
        fn_80080820(lbl_804D9398, (u8)(k + 8));
        fn_80072A80(self + k * 0x24 + 0xb4 + 0x1d8);
        *(int *)(self + k * 4 + 0x14) = 0;
    }
    fn_802A56AC(self + 0x173c, k);
}

void fn_8015A5E8(char *self, int unused)
{
    int i;

    if (unused != 0) {
        if (*(u8 *)(self + 0x10b6)) {
            fn_8015AA6C(self, 0);
            if (*(u8 *)(self + 0x10b7))
                fn_8015AEF0(self, 0);
        }
        if (!*(u8 *)(self + 0x10b5)) {
            for (i = 0; i < 2; i++) {
                wait_active(self, i);
                release_slot(self, i);
            }
            *(u8 *)(self + 0x10b5) = 1;
            fn_802A5D24(self + 0x173c, 5);
        }
    } else if (*(u8 *)(self + 0x10b5)) {
        if (*(int *)(self + 0x1324)) {
            fn_800809D8(lbl_804D9398, 0xf, 0);
            fn_80080820(lbl_804D9398, 0xf);
            fn_80072A80(self + 0x3a0);
            *(int *)(self + 0x1324) = 0;
        }
        fn_802A564C(self + 0x1758);
        *(u8 *)(self + 0x10b5) = 0;
        fn_802A5D24(self + 0x173c, 7);
        for (i = 0; i < 2; i++) {
            wait_active(self, i);
            release_slot(self, i);
        }
    }
}
