// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern void OSSleepTicks(int);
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
    int ok = 0;

    while (1) {
        if (*(int *)(self + k * 0x24 + 0x184) == 1) {
            if (*(int *)(self + k * 4 + 0x12e8) == 0)
                ok = 1;
        } else if (*(int *)(self + k * 0x24 + 0x184) == 3) {
            if (*(int *)*(void **)(self + k * 0x24 + 0x18c) == 0)
                ok = 1;
        }
        if (!ok)
            OSSleepTicks(0x10624DD3u / 0x4000u);
        else
            break;
    }
}

static inline void release_slot(char *self, int k)
{
    char *entry = self + k * 0x78;

    if (*(void **)(entry + 0x480)) {
        fn_8007347C(*(void **)(entry + 0x480), self + 0x1068);
        *(void **)(entry + 0x480) = 0;
    }
    if (*(void **)(entry + 0x4ec)) {
        fn_8007347C(*(void **)(entry + 0x4ec), self + 0x1068);
        *(void **)(entry + 0x4ec) = 0;
    }
    if (*(char **)(entry + 0x47c)) {
        if (!(entry + 0x484))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(*(char **)(entry + 0x47c) + 12, entry + 0x4e0);
        fn_8007347C(*(void **)(entry + 0x47c), self + 0x1068);
        *(void **)(entry + 0x47c) = 0;
    }
    if (*(int *)(self + k * 4 + 0x12e8)) {
        fn_800809D8(lbl_804D9398, (u8)k, 0);
        fn_80080820(lbl_804D9398, (u8)k);
        fn_80072A80(self + k * 0x24 + 0x184);
        *(int *)(self + k * 4 + 0x12e8) = 0;
    }
    fn_802A56AC(self + 0x173c, k - 8);
}
