// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct Rec80057AF8 {
    int pad_000[0x19];
    int id;
    void *obj[0x18];
} Rec80057AF8;

extern char lbl_8045C666[];
extern void OSReport();
extern void *memset(void *, int, unsigned long);
extern unsigned long fn_800651A8(void);
extern int fn_8004B4C4(void *);
extern void fn_8014E320(void *, int);
extern int fn_8014D1B0(void *);
extern int fn_80068010(char *, int, int);
int fn_80057AF8(char *self)
{
    char recs[0x6400];
    int total;
    int i;
    int j;
    int k;
    int off;
    int found;
    int cnt;
    void *q;

    fn_800651A8();
    memset(recs, 0, 0x6400);
    total = 0;
    i = 0;
    off = 0;
    while (i < 0x144) {
        void *p = *(void **)(self + 0x770 + i * 4);
        if (fn_8004B4C4(p)) {
            fn_8014E320(*(void **)((char *)p + 0x10), 0);
            q = *(void **)((char *)p + 0x10);
            j = fn_8014D1B0(q);
            if (j >= 0) {
                found = 0;
                k = 0;
                while (k < 0x100) {
                    if (*(int *)(recs + k) == j) {
                        found = 1;
                        break;
                    }
                    k += 0x64;
                }
                if (!found) {
                    *(int *)(recs + off) = j;
                    off += 0x64;
                    total++;
                    k = 0;
                    while (k < 0x18) {
                        if (*(void **)(recs + (found = k) * 4 + 4) == 0) {
                            *(void **)(recs + k * 4 + 4) = q;
                            break;
                        }
                        k++;
                    }
                }
            }
        }
        i++;
    }
    OSReport(lbl_8045C666 + 0x320);
    i = 0;
    while (i < total) {
        fn_800651A8();
        cnt = fn_80068010(recs + i * 0x64, *(int *)(recs + i * 0x64), 0);
        OSReport(lbl_8045C666 + 0x338, *(int *)(recs + i * 0x64), cnt);
        k = 0;
        while (k < cnt) {
            void *o = *(void **)(recs + i * 0x64 + 4 + k * 4);
            if (o != 0) {
                fn_8014E320(o, k);
                OSReport(lbl_8045C666 + 0x34d, k);
            }
            k++;
        }
        OSReport(lbl_8045C666 + 0x351);
        i++;
    }
    return 0;
}
