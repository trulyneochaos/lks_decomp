// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern unsigned int lbl_800000F8;
extern void OSSleepTicks(int);
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_800809D8(char *, int, int);
extern void fn_80080820(char *, int);
extern void fn_80072A80(void *);
extern void fn_802A56AC(void *, int);
extern void fn_802A564C(void *);
extern void fn_802A5C28(char *, unsigned int);

#pragma inline_depth 2
static inline void wait_active(char *self, int k)
#pragma inline_depth 0
{
    int ok = 0;

    while (!ok) {
        if (*(int *)(self + k * 0x24 + 0x184) == 1) {
            if (*(int *)(self + k * 4 + 0x12e8) == 0)
                ok = 1;
        } else if (*(int *)(self + k * 0x24 + 0x184) == 3) {
            if (*(int *)*(void **)(self + k * 0x24 + 0x18c) == 0)
                ok = 1;
        }
        if (!ok)
            OSSleepTicks(0x10624DD3u / 0x4000u);
    }
}

static void release_slot(char *self, int k)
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


#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
typedef unsigned char u8;
typedef unsigned int u32;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern unsigned int lbl_800000F8;
extern void OSSleepTicks(int);
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_800809D8(char *, int, int);
extern void fn_80080820(char *, int);
extern void fn_80072A80(void *);
extern void fn_802A56AC(void *, int);
extern void fn_802A564C(void *);
extern void fn_802A5C28(char *, unsigned int);
void fn_8015A1AC(char *self, int unused)
{
    int i;

    if (unused != 0) {
        if (*(u8 *)(self + 0x10b4) == 0) {
            for (i = 0; i < 2; i++) {
                int active = 0;
                int k = i + 8;

                while (1) {
                    int field1 = *(int *)(self + k * 0x24 + 0x184);
                    if (field1 == 1) {
                        if (*(int *)(self + k * 4 + 0x12e8) == 0)
                            active = 1;
                    } else if (field1 == 3) {
                        void *p = *(void **)(self + k * 0x24 + 0x18c);
                        if (*(int *)p == 0)
                            active = 1;
                    }
                    if (active)
                        break;
                    OSSleepTicks(0x10624DD3u / 0x4000u);
                }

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
                }
                if (*(int *)(self + k * 4 + 0x12e8)) {
                    fn_800809D8(lbl_804D9398, (u8)k, 0);
                    fn_80080820(lbl_804D9398, (u8)k);
                    fn_80072A80(self + k * 0x24 + 0x184);
                    *(int *)(self + k * 4 + 0x12e8) = 0;
                }
                fn_802A56AC(self + 0x173c, k - 8);
            }
            *(u8 *)(self + 0x10b4) = 1;
            fn_802A5C28(self + 0x173c, 2);
        } else {
            int j;

            if (*(int *)(self + 0x1304)) {
                fn_800809D8(lbl_804D9398, 7, 0);
                fn_80080820(lbl_804D9398, 7);
                fn_80072A80(self + 0x280);
                *(int *)(self + 0x1304) = 0;
            }
            fn_802A564C(self + 0x1720);
            for (j = 0; j < 4; j++) {
                *(int *)(self + j * 0x40 + 0x6e4c) = -1;
                *(int *)(self + j * 0x40 + 0x6f50) = 0;
            }
            *(u8 *)(self + 0x10b4) = 0;
            fn_802A5C28(self + 0x173c, 0);
            for (i = 0; i < 2; i++) {
                int active = 0;
                int k = i + 8;

                while (1) {
                    int field1 = *(int *)(self + k * 0x24 + 0x184);
                    if (field1 == 1) {
                        if (*(int *)(self + k * 4 + 0x12e8) == 0)
                            active = 1;
                    } else if (field1 == 3) {
                        void *p = *(void **)(self + k * 0x24 + 0x18c);
                        if (*(int *)p == 0)
                            active = 1;
                    }
                    if (active)
                        break;
                    OSSleepTicks(0x10624DD3u / 0x4000u);
                }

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
                }
                if (*(int *)(self + k * 4 + 0x12e8)) {
                    fn_800809D8(lbl_804D9398, (u8)k, 0);
                    fn_80080820(lbl_804D9398, (u8)k);
                    fn_80072A80(self + k * 0x24 + 0x184);
                    *(int *)(self + k * 4 + 0x12e8) = 0;
                }
                fn_802A56AC(self + 0x173c, k - 8);
            }
        }
    }
}
#pragma pop
