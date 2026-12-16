// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int __OSCurrHeap;
extern char lbl_80494098[];
extern void OSReport(const char *, ...);
extern void *OSGetArenaLo(void);
extern void *OSGetArenaHi(void);
extern void *OSInitAlloc(void *, void *, int);
extern void OSSetArenaLo(void *);
extern int OSCreateHeap(void *, void *);
extern void *OSSetCurrentHeap(void *);
extern void OSFreeToHeap(int, void *);
extern void fn_803C7260(void *a);
#pragma optimization_level 4
#pragma use_lmw_stmw on
void fn_803C7660(void)
{
    fn_803C7260(*(void **)0);
}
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

void __sys_free(void *p)
{
    if (__OSCurrHeap == -1) {
        void *hi;
        void *lo;
        void *heap;
        void *end;

        OSReport(lbl_80494098);
        OSReport(lbl_80494098 + 0x36);
        lo = OSGetArenaLo();
        hi = OSGetArenaHi();
        heap = OSInitAlloc(lo, hi, 1);
        OSSetArenaLo(heap);
        heap = (void *)(((unsigned int)heap + 31) & ~31);
        end = (void *)((unsigned int)hi & ~31);
        OSSetCurrentHeap((void *)OSCreateHeap(heap, end));
        OSSetArenaLo(end);
    }
    OSFreeToHeap(__OSCurrHeap, p);
}

