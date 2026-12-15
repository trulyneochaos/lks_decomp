// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
typedef struct PoolImpl {
    void *mFirst;
} PoolImpl;
void FreeImpl(PoolImpl *self, void *p);
extern void OSRestoreInterrupts(int);
// nw4r::snd::detail::PoolImpl::FreeImpl(void*)
void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void **head, void **node)
{
    register int level;
    register void **p = head;
    level = OSDisableInterrupts();
    *node = *p;
    *p = node;
    OSRestoreInterrupts(level);
}
