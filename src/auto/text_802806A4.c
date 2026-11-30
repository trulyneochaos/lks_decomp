// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

class OSLock {
public:
    int level;
    OSLock() { level = OSDisableInterrupts(); }
    ~OSLock() { OSRestoreInterrupts(level); }
};

void fn_802806A4(void **head, void **node)
{
    int level = OSDisableInterrupts();
    *node = *head;
    *head = node;
    OSRestoreInterrupts(level);
}
