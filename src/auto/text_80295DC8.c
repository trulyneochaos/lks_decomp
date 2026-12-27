// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" int OSDisableInterrupts();
extern "C" int OSRestoreInterrupts(int);
extern "C" void SetLoopStart__Q44nw4r3snd6detail5VoiceFiPCvUl(void *, int, int, int);
extern "C" void SetLoopEnd__Q44nw4r3snd6detail5VoiceFiPCvUl(void *, int, int, int);
extern "C" void SetLoopFlag__Q44nw4r3snd6detail5VoiceFb(void *, int);

struct InterruptLock {
    int state;
    InterruptLock() { state = OSDisableInterrupts(); }
    ~InterruptLock() { OSRestoreInterrupts(state); }
};

#pragma optimize_for_size off
#pragma use_lmw_stmw on
extern "C" void fn_80295DC8(unsigned char *p, int a, int b)
{
    InterruptLock lock;
    unsigned char *entry = p + 0xb74;
    unsigned char *base = p;
    for (int i = 0; i < *(int *)(p + 0x828); ++i, entry += 0x38, base += 0x38) {
        if (!*entry)
            continue;
        void *obj = *(void **)(entry + 4);
        if (!obj)
            continue;
        for (int j = 0; j < *(int *)(entry + 12); ++j) {
            int *item;
            if (j >= 2) {
                item = 0;
            } else {
                int idx = base[0xb84 + j];
                item = idx >= 16 ? 0 : (int *)(p + 0x834 + idx * 0x34);
            }
            SetLoopStart__Q44nw4r3snd6detail5VoiceFiPCvUl(obj, j, *item, a);
            SetLoopEnd__Q44nw4r3snd6detail5VoiceFiPCvUl(obj, j, *item, b);
        }
        SetLoopFlag__Q44nw4r3snd6detail5VoiceFb(obj, 1);
    }
}
