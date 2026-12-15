// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int BOOL;
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);

typedef struct {
    char pad[0x96];
    short pad2;
} Unk;

static inline BOOL lock(volatile int *state)
{
    *state = OSDisableInterrupts();
    return *state;
}

static inline void unlock(volatile int *state)
{
    OSRestoreInterrupts(*state);
}

typedef int BOOL;
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);
void fn_80274CE4(int *param_1, short param_2)
{
    int enabled;
    int enabled2;
    int *p;

    p = param_1;
    enabled = OSDisableInterrupts();
    if (p[0] == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    enabled2 = OSDisableInterrupts();
    if (p[0] == 0) {
        OSRestoreInterrupts(enabled2);
        return;
    }
    *(short *)(p[0] + 0x96) = param_2;
    if ((*(int *)(p[0] + 0x1c) & 0x800) == 0) {
        *(int *)(p[0] + 0x1c) |= 0x800;
    }
    OSRestoreInterrupts(enabled2);
    OSRestoreInterrupts(enabled);
}
