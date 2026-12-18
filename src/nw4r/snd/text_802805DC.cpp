extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

static inline void fn_dis(volatile int* pe) { *pe = OSDisableInterrupts(); }

int fn_802805DC(void** head) {
    int en;
    int count;
    void* node;
    *(volatile int*)&en = OSDisableInterrupts();
    count = 0;
    node = *head;
    while (node != 0) {
        node = *(void**)node;
        count++;
    }
    OSRestoreInterrupts(en);
    return count;
}

}
