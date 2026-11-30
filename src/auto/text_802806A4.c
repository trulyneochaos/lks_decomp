// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(int);

static inline void osLockInterrupts(int &level)
{
    level = OSDisableInterrupts();
}

static inline void osUnlockInterrupts(int &level)
{
    OSRestoreInterrupts(level);
}

void fn_802806A4(void **head, void **node)
{
    int level;
    int *p = &level;
    *p = OSDisableInterrupts();
    *node = *head;
    *head = node;
    OSRestoreInterrupts(*p);
}
