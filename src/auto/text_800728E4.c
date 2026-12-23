// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803DF18C();
extern int MEMInitAllocatorForExpHeap();
extern char lbl_8045F278[];
void OSReport(const char*, ...);
int OSDisableInterrupts();
void OSRestoreInterrupts(int);
int MEMCreateFrmHeapEx(void *, int, int);
int MEMCreateExpHeapEx(void *, int, int);
int fn_800728E4(char *p, char *base, int size, int mode) {
    int enabled;
    int *pe;

    if (*(int *)(p + 8) != 0) {
        OSReport(lbl_8045F278);
        return 0;
    }
    if (base == 0 || size == 0) {
        return 0;
    }
    pe = &enabled;
    enabled = OSDisableInterrupts();
    switch (mode) {
    case 0:
        *(char *)(p + 0) = 1;
        *(int *)(p + 8) = (int)MEMCreateFrmHeapEx(base, size, 2);
        fn_803DF18C(p + 0xc, *(int *)(p + 8), *(signed char *)(p + 1));
        break;
    case 1:
        *(char *)(p + 0) = 2;
        *(int *)(p + 8) = (int)MEMCreateExpHeapEx(base, size, 2);
        MEMInitAllocatorForExpHeap(p + 0xc, *(int *)(p + 8), *(signed char *)(p + 1));
        break;
    }
    if (*(int *)(p + 8) == 0) {
        OSReport(lbl_8045F278 + 0x21);
        fn_800728C0(p);
        OSRestoreInterrupts(*pe);
        return 0;
    }
    *(int *)(p + 4) = size;
    OSRestoreInterrupts(*pe);
    return 1;
}
