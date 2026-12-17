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
#define OS_NSEC_TO_TICKS(x) ((x) * ((lbl_800000F8 >> 2) / 125000) / 8000)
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

void fn_8015A5E8(char *self, int unused)
{
    int i, k;
    char *slot, *active, *attr;

    if (unused != 0) {
        if (*(u8 *)(self + 0x10b6)) {
            fn_8015AA6C(self, 0);
            if (*(u8 *)(self + 0x10b7))
                fn_8015AEF0(self, 0);
        }
        if (*(u8 *)(self + 0x10b5) == 0) {
            for (i = 0; i < 2; i++) {
                int ok = 0;
                k = i + 5;
                do {
                    OSSleepTicks(OS_USEC_TO_TICKS(0x270u));
                    if (*(int *)(self + k * 0x24 + 0x1858) == 1) {
                        if (*(int *)(self + k * 4 + 0x12ec) == 0)
                            ok = 1;
                    } else if (*(int *)(self + k * 0x24 + 0x1858) == 3) {
                        if (*(int *)*(void **)(self + k * 0x24 + 0x1860) == 0)
                            ok = 1;
                    }
                } while (!ok);
                slot = self + k * 0x78;
                active = self + k * 4 + 0x12ec;
                attr = self + k * 0x24 + 0x1858;
                if (*(void **)(slot + 0x83c)) {
                    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(*(char **)(slot + 0x83c) + 0xc, self + k * 0x78 + 0xa9c);
                    fn_8007347C(*(void **)(slot + 0x83c), self + 0x1068);
                    *(void **)(slot + 0x83c) = 0;
                }
                if (*(void **)(slot + 0x840)) {
                    fn_8007347C(*(void **)(slot + 0x840), self + 0x1068);
                    *(void **)(slot + 0x840) = 0;
                }
                if (*(void **)(slot + 0x8ac)) {
                    fn_8007347C(*(void **)(slot + 0x8ac), self + 0x1068);
                    *(void **)(slot + 0x8ac) = 0;
                }
                if (*(int *)(self + k * 4 + 0x12ec)) {
                    fn_800809D8(lbl_804D9398, (u8)k, 0);
                    fn_80080820(lbl_804D9398, (u8)k);
                    fn_80072A80(attr + 0x1d8);
                    *(int *)(self + k * 4 + 0x12ec) = 0;
                }
                fn_802A56AC(self + 0x173c, k - 5);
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
            int ok = 0;
            k = i + 5;
            do {
                OSSleepTicks(OS_USEC_TO_TICKS(0x270u));
                if (*(int *)(self + k * 0x24 + 0x1858) == 1) {
                    if (*(int *)(self + k * 4 + 0x12ec) == 0)
                        ok = 1;
                } else if (*(int *)(self + k * 0x24 + 0x1858) == 3) {
                    if (*(int *)*(void **)(self + k * 0x24 + 0x1860) == 0)
                        ok = 1;
                }
            } while (!ok);
            slot = self + k * 0x78;
            active = self + k * 4 + 0x12ec;
            attr = self + k * 0x24 + 0x1858;
            if (*(void **)(slot + 0x83c)) {
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(*(char **)(slot + 0x83c) + 0xc, self + k * 0x78 + 0xa9c);
                fn_8007347C(*(void **)(slot + 0x83c), self + 0x1068);
                *(void **)(slot + 0x83c) = 0;
            }
            if (*(void **)(slot + 0x840)) {
                fn_8007347C(*(void **)(slot + 0x840), self + 0x1068);
                *(void **)(slot + 0x840) = 0;
            }
            if (*(void **)(slot + 0x8ac)) {
                fn_8007347C(*(void **)(slot + 0x8ac), self + 0x1068);
                *(void **)(slot + 0x8ac) = 0;
            }
            if (*(int *)(self + k * 4 + 0x12ec)) {
                fn_800809D8(lbl_804D9398, (u8)k, 0);
                fn_80080820(lbl_804D9398, (u8)k);
                fn_80072A80(attr + 0x1d8);
                *(int *)(self + k * 4 + 0x12ec) = 0;
            }
            fn_802A56AC(self + 0x173c, k - 5);
        }
    }
}
