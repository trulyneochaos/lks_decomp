// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void **head, void **node)
{
    int level = OSDisableInterrupts();
    *node = *head;
    *head = node;
    OSRestoreInterrupts(level);
}
