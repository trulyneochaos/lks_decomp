// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(int);

class OSLock {
public:
    volatile int level;
    OSLock() { level = OSDisableInterrupts(); }
    ~OSLock() { OSRestoreInterrupts(level); }
};

extern "C" void fn_802806A4(void **head, void **node)
{
    OSLock lock;
    *node = *head;
    *head = node;
}
