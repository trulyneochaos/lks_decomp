// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void OSSleepThread(void *);
extern int fn_80297DBC(void *);
#pragma cplusplus on
struct IntLock298344 {
    int en;
    IntLock298344() { en = OSDisableInterrupts(); }
    ~IntLock298344() { OSRestoreInterrupts(en); }
};
extern "C" void WaitTask__Q44nw4r3snd6detail11TaskManagerFv(unsigned char *self)
{
    IntLock298344 lock;
    IntLock298344 *volatile p = &lock;
    self[0x28] = 0;
    while (fn_80297DBC(self) == 0 && self[0x28] == 0) {
        OSSleepThread(self + 0x2c);
    }
}
} // extern "C"
