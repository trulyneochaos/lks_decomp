// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSIsThreadSuspended(void*);
extern void OSSuspendThread(void*);
extern void OSCancelThread(void*);
void fn_80239984(char* p)
{
    if (OSIsThreadSuspended(p + 0x10) == 0) {
        OSSuspendThread(p + 0x10);
    }
    OSCancelThread(p + 0x10);
    *(int*)(p + 8) = 99;
}
