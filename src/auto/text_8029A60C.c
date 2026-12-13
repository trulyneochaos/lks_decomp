// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80275E4C(void *, void *);

void SetAdpcmLoop__Q44nw4r3snd6detail5VoiceFiPCQ44nw4r3snd6detail14AdpcmLoopParam(char *self, int idx, void *arg)
{
    char *p = self + idx * 16;
    int i;

    for (i = 0; i < *(int *)(self + 0x90); i++) {
        void *q = *(void **)(p + 0xc);
        if (q != 0)
            fn_80275E4C(q, arg);
        p += 4;
    }
}
