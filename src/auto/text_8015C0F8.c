// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char *lbl_80557828;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern void OSSleepTicks(long long);
extern unsigned int lbl_800000F8;
extern unsigned int lbl_80000000;
#define OS_MSEC_TO_TICKS(x) ((x) * ((lbl_800000F8 >> 2) / 1000))
#define OS_USEC_TO_TICKS(x) ((x) * ((lbl_800000F8 >> 2) / 125000) / 8)
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_800809D8(char *, int, int);
extern void fn_80080820(char *, int);
extern void fn_80072A80(void *);
extern void fn_802A56AC(void *, int);
void fn_8015C0F8(int id)
{
    char *base;
    char *p24;
    char *p4;
    int done;
    int k;

    base = lbl_80557828;
    k = id + 8;
    p24 = base + (k - 8) * 0x24;
    p4 = base + (k - 8) * 4;
    for (;;) {
        OSSleepTicks((lbl_800000F8 >> 2) / 1000u);
        done = 0;
        if (*(unsigned int *)(p24 + 0x188c) == 1) {
            if (*(int *)(p4 + 0x1308) == 0)
                done = 1;
        } else if (*(unsigned int *)(p24 + 0x188c) == 3) {
            if (*(int *)*(void **)(p24 + 0x1894) == 0)
                done = 1;
        }
        if (done)
            break;
    }
    if (*(void **)(base + k * 0x78 + 0x480)) {
        fn_8007347C(*(void **)(base + k * 0x78 + 0x480), base + 0x1068);
        *(void **)(base + k * 0x78 + 0x480) = 0;
    }
    if (*(void **)(base + k * 0x78 + 0x4ec)) {
        fn_8007347C(*(void **)(base + k * 0x78 + 0x4ec), base + 0x1068);
        *(void **)(base + k * 0x78 + 0x4ec) = 0;
    }
    if (*(char **)(base + k * 0x78 + 0x47c)) {
        if (!(base + k * 0x78 + 0x484))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(*(char **)(base + k * 0x78 + 0x47c) + 0xc, base + k * 0x78 + 0x4e0);
        fn_8007347C(*(void **)(base + k * 0x78 + 0x47c), base + 0x1068);
        *(void **)(base + k * 0x78 + 0x47c) = 0;
    }
    if (*(int *)(p4 + 0x1308)) {
        fn_800809D8(lbl_804D9398, (unsigned char)k, 0);
        fn_80080820(lbl_804D9398, (unsigned char)k);
        fn_80072A80(p24 + 0x188c);
        *(int *)(p4 + 0x1308) = 0;
    }
    fn_802A56AC(base + 0x173c, k - 8);
}
