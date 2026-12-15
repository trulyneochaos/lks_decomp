// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3snd9SoundHeap[];
extern void __ct__Q44nw4r3snd6detail9FrameHeapFv(void *p);
extern void OSInitMutex(void *p);
char *__ct__Q34nw4r3snd9SoundHeapFv(char *p)
{
    *(char **)p = __vt__Q34nw4r3snd9SoundHeap;
    __ct__Q44nw4r3snd6detail9FrameHeapFv(p + 0x1c);
    OSInitMutex(p + 4);
    return p;
}
