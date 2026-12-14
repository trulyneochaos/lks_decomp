// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void OSReport(const char *, ...);
void MEMFreeToFrmHeap(void *, unsigned int);
void MEMFreeToExpHeap(void *, unsigned int);
void MEMFreeToUnitHeap(void *, unsigned int);
extern char lbl_8045F278[];
int fn_80072FA0(void **self, unsigned int arg)
{
    int enabled;
    int *guard = &enabled;

    if (self[2] == 0) {
        return 0;
    }
    *guard = OSDisableInterrupts();
    switch (*(unsigned char *)self) {
    case 1:
        MEMFreeToFrmHeap(self[2], 3);
        break;
    case 2:
        if (arg == 0) {
            OSReport(lbl_8045F278 + 0x45);
            OSRestoreInterrupts(*guard);
            return 0;
        }
        MEMFreeToExpHeap(self[2], arg);
        break;
    case 3:
        if (arg == 0) {
            OSReport(lbl_8045F278 + 0x45);
            OSRestoreInterrupts(*guard);
            return 0;
        }
        MEMFreeToUnitHeap(self[2], arg);
        break;
    }
    OSRestoreInterrupts(*guard);
    return 1;
}
