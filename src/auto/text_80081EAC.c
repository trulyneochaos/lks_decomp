// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void DetachSound__Q34nw4r3snd11SoundHandleFv(void *p);
extern void __dl__FPv(void *p);
int **dtor_80081EAC(int **p, int f)
{
    if (p != 0) {
        if (*p != 0)
            DetachSound__Q34nw4r3snd11SoundHandleFv(p);
        if (p != 0)
            DetachSound__Q34nw4r3snd11SoundHandleFv(p);
        if (f > 0)
            __dl__FPv(p);
    }
    return p;
}

