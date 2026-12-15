// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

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
    Rec80057AF8 recs[0x100];
    int total;
    int n;
    int i;
    int j;
    int k;
    int off;
    int found;
    int cnt;

    fn_800651A8();
    memset(recs, 0, 0x6400);
    total = 0;
    i = 0;
    off = 0;
    for (; i < 0x144; i++) {
        void *p = *(void **)(self + 0x770 + i * 4);
        if (fn_8004B4C4(p)) {
            void *q;
            int id;
            fn_8014E320(*(void **)((char *)p + 0x10), 0);
            q = *(void **)((char *)p + 0x10);
            id = fn_8014D1B0(q);
            if (id < 0) {
                continue;
            }
            found = 0;
            for (j = 0; j < 0x100; j += 0x64) {
                if (*(int *)((char *)recs + j) == id) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                *(int *)((char *)recs + off) = id;
                off += 0x64;
                total++;
                for (k = 0; k < 0x18; k++) {
                    if (recs[j = (k)].obj[k] == 0) {
                        recs[j].obj[k] = q;
                        break;
                    }
                }
            }
        }
    }
    OSReport(lbl_8045C666 + 0x320);
    for (i = 0; i < total; i++) {
        fn_800651A8();
        cnt = fn_80068010((char *)recs + i * 0x64, *(int *)((char *)recs + i * 0x64), 0);
        OSReport(lbl_8045C666 + 0x338, *(int *)((char *)recs + i * 0x64), cnt);
        for (k = 0; k < cnt; k++) {
            void *o = recs[i].obj[k];
            if (o != 0) {
                fn_8014E320(o, k);
                OSReport(lbl_8045C666 + 0x34d, k);
            }
        }
        OSReport(lbl_8045C666 + 0x351);
    }
    return n;
}
