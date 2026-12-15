// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x10];
    int f10;
    int f14;
} Unk802748A0;

typedef struct { int level; } IntrLock;
static inline void fn_802748A0_lock(IntrLock *l) { l->level = OSDisableInterrupts(); }

extern char lbl_80479B70[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int OSDisableInterrupts(void);
extern char *voice_time(int *o, unsigned int v);
extern void OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void *fn_802734AC(void **p);
static inline void fn_802748A0_unlock(IntrLock *l) { OSRestoreInterrupts(l->level); }
int fn_802748A0(char *self)
{
    IntrLock lock;
    char *p;
    char *voice;
    unsigned int start;
    unsigned int end;
    int v;

    fn_802748A0_lock(&lock);
    if (*(int *)(self + 0x10) == 0) {
        OSRestoreInterrupts(lock.level);
        return 0;
    }
    p = *(char **)self;
    if (p != 0)
        start = (*(unsigned short *)(p + 0xa2) << 16) + *(unsigned short *)(p + 0xa4);
    else
        start = 0;
    voice = (char *)fn_802734AC((void **)GetInstance__Q44nw4r3snd6detail9AxManagerFv());
    if (voice != 0)
        voice = (char *)((unsigned int)voice + 0x80000000);
    v = 0;
    switch (*(int *)(self + 0x14)) {
    case 3:
        v = (unsigned int)voice * 2 + 2;
        break;
    case 2:
        v = (int)voice;
        break;
    case 1:
        v = ((unsigned int)voice >> 1);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x13e, lbl_80479B70 + 0x10);
        break;
    }
    switch (*(int *)(self + 0x14)) {
    case 3:
        end = (unsigned int)v + 0x200;
        break;
    case 2:
        end = (unsigned int)v + 0x100;
        break;
    case 1:
        end = (unsigned int)v + 0x80;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x67, lbl_80479B70 + 0x10);
        OSRestoreInterrupts(lock.level);
        return 0;
    }
    if (start <= (unsigned int)v && (unsigned int)v < end) {
        OSRestoreInterrupts(lock.level);
        return 1;
    }
    OSRestoreInterrupts(lock.level);
    return 0;
}
