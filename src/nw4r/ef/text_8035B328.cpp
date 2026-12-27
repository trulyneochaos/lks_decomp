// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80479B70[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern int IsPlayFinished__Q44nw4r3snd6detail7AxVoiceCFv(void *self);

static unsigned int voice_addr(unsigned int voice)
{
    if (voice != 0)
        voice += 0x80000000;
    return voice;
}

static int clamp_voice(int mode, unsigned int voice)
{
    int v = 0;
    switch (mode) {
    case 2:
        v = (int)voice;
        break;
    case 1:
        v = (int)(voice >> 1);
        break;
    case 4:
        v = (int)(voice * 2 + 2);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x15e, lbl_80479B70 + 0x10);
        break;
    }
    return v;
}

int GetCurrentPlayingSample__Q44nw4r3snd6detail7AxVoiceCFv(char *p)
{
    unsigned int lock;
    char *info;
    unsigned int addr;
    unsigned int start;
    unsigned int end;
    int v;
    int mode;
    int r;

    lock = OSDisableInterrupts();
    if (*(int *)(p + 0x10) == 0) {
        OSRestoreInterrupts(lock);
        return 0;
    }
    if (*(int *)(p + 0x10) == 0) {
        OSRestoreInterrupts(lock);
        return 0;
    }
    if (IsPlayFinished__Q44nw4r3snd6detail7AxVoiceCFv(p) != 0) {
        info = *(char **)p;
        start = 0;
        if (info != 0)
            start = (*(unsigned short *)(info + 0x9e) << 16) + *(unsigned short *)(info + 0xa0);
        addr = (unsigned int)info;
        addr = voice_addr(addr);
        mode = *(int *)(p + 0x14);
        v = clamp_voice(mode, addr);
        end = 0;
        switch (mode) {
        case 1:
            end = v + 0x80;
            break;
        case 2:
            end = v + 0x100;
            break;
        case 4:
            end = v + 0x200;
            break;
        default:
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x15e, lbl_80479B70 + 0x10);
            break;
        }
        OSRestoreInterrupts(lock);
        return (int)(end - start);
    }
    r = 0;
    return r;
}
