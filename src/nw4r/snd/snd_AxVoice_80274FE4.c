// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
#pragma frame_pointer off
#pragma global_optimizer off
int fn_80274FE4(unsigned int* self, unsigned int lower, unsigned int upper) {
    int lock;
    int saved;
    unsigned int value;
    int result;
    saved = OSDisableInterrupts();
    *(volatile int*)&lock = saved;
    if (self[0] == 0) {
        OSRestoreInterrupts(saved);
        return 0;
    }
    value = self[4];
    result = 0;
    if (value != 0) {
        int inside = lower <= value && value <= upper;
        if (inside) {
            result = 1;
        }
    }
    OSRestoreInterrupts(saved);
    return result;
}
#pragma global_optimizer reset
#pragma frame_pointer reset