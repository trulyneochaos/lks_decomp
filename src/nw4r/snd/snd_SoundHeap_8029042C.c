// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3snd9SoundHeap[];
extern void fn_8027F10C(char *dst);
extern void dtor_8027EC40(char *p, int flag);
extern void __dl__FPv(void *p);
char *__dt__Q34nw4r3snd9SoundHeapFv(char *p, int flag)
{
    if (p != 0) {
        *(char **)p = __vt__Q34nw4r3snd9SoundHeap;
        fn_8027F10C(p + 0x1c);
        dtor_8027EC40(p + 0x1c, -1);
        if (0 < flag)
            __dl__FPv(p);
    }
    return p;
}
