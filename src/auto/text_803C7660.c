// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557080;
extern char lbl_80494098[];
extern void OSReport(const char *, ...);
extern void *OSGetArenaLo(void);
extern void *OSGetArenaHi(void);
extern void *fn_80399E6C(void *, void *, int);
extern void fn_80399FA0(void *);
extern int fn_80399EDC(void *, void *);
extern void *fn_80399E5C(void *);
extern void fn_80399DE4(int, void *);
void fn_803C77A4(int *p)
{
    if (p[0] == 0) {
        return;
    }
    if (p[2] == 0) {
        return;
    }
    ((void (*)(int, int))p[2])(p[0], -1);
}

extern char lbl_804C7E7C[];
void *fn_803C77D0(void)
{
    return lbl_804C7E7C;
}

void fn_803C77DC(void *p)
{
    if (lbl_80557080 == -1) {
        void *hi;
        void *lo;
        void *heap;
        void *end;

        OSReport(lbl_80494098);
        OSReport(lbl_80494098 + 0x36);
        lo = OSGetArenaLo();
        hi = OSGetArenaHi();
        heap = fn_80399E6C(lo, hi, 1);
        fn_80399FA0(heap);
        heap = (void *)(((unsigned int)heap + 31) & ~31);
        end = (void *)((unsigned int)hi & ~31);
        fn_80399E5C((void *)fn_80399EDC(heap, end));
        fn_80399FA0(end);
    }
    fn_80399DE4(lbl_80557080, p);
}

