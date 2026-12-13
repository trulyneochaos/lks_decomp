// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* memset(void*, int, unsigned long);
extern void OSInitStopwatch(void*, const void*);
extern void OSResetStopwatch(void*);
extern void OSStartStopwatch(void*);
extern void fn_802A19B0(void*);
extern const char lbl_80483E60[];
void fn_802C1314(char* self, void* parent)
{
    int zero = 0;
    int one;
    *(void**)(self + 4) = parent;
    self[0xc] = zero;
    self[0x45] = zero;
    OSInitStopwatch(self + 0x10, lbl_80483E60);
    OSResetStopwatch(self + 0x10);
    OSStartStopwatch(self + 0x10);
    one = 1;
    *(int*)(self + 8) = zero;
    *(short*)(self + 0x40) = zero;
    self[0x42] = zero;
    self[0x43] = zero;
    self[0x44] = zero;
    self[0x46] = one;
    self[0x47] = one;
    memset(self + 0x48, 0, 2);
    *(int*)(self + 0x4c) = zero;
    *(int*)(self + 0xcc) = zero;
    *(int*)(self + 0x50) = zero;
    self[0xd0] = one;
    self[0xd1] = one;
    *(int*)(self + 0xd4) = zero;
    self[0xd8] = zero;
    fn_802A19B0(self + 0xdc);
}
