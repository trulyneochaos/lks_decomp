// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AXGetLpfCoefs(unsigned int freq, unsigned short *a, unsigned short *b);
extern void *memcpy(void *, const void *, unsigned long);
void SetLpf__Q44nw4r3snd6detail7AxVoiceFUs(unsigned int *handle, unsigned short freq)
{
    int level;
    unsigned short coef[4];
    unsigned short a, b;
    int state;

    level = OSDisableInterrupts();
    if ((int)*handle == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    if (freq >= 0x3e80) {
        coef[0] = 0;
        coef[1] = 0;
        coef[2] = 0;
        coef[3] = 0;
        level = OSDisableInterrupts();
        if ((int)*handle == 0) {
            OSRestoreInterrupts(level);
            return;
        }
        memcpy((char *)(int)*handle + 0xe2, coef, 8);
        handle[1] |= 0x08000000;
        OSRestoreInterrupts(level);
        return;
    }
    state = 0;
    if ((int)*handle != 0 && *(unsigned short *)((char *)(int)*handle + 0xe2) == 1)
        state = 1;
    if (state) {
        AXGetLpfCoefs(freq, &a, &b);
        level = OSDisableInterrupts();
        if ((int)*handle == 0) {
            OSRestoreInterrupts(level);
            return;
        }
        *(unsigned short *)((char *)(int)*handle + 0xe2) = a;
        *(unsigned short *)((char *)(int)*handle + 0xe2) = b;
        handle[1] |= 0x10000000;
        OSRestoreInterrupts(level);
        return;
    }
    coef[0] = 1;
    coef[1] = 0;
    coef[2] = 0;
    coef[3] = 0;
    AXGetLpfCoefs(freq, &a, &b);
    level = OSDisableInterrupts();
    if ((int)*handle == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    memcpy((char *)(int)*handle + 0xe2, coef, 8);
    handle[1] |= 0x08000000;
    OSRestoreInterrupts(level);
}
