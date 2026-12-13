// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSInitMessageQueue(char*, char*, int);
extern void OSInitMutex(char*);
extern void OSInitSemaphore(char*, int);
extern void* fn_8023A008(void*);
extern int OSCreateThread(char*, void* (*)(void*), void*, char*, unsigned int, int, unsigned short);
extern void OSResumeThread(char*);
void fn_80239774(char* self) {
    if (*(int*)(self + 4) == 0) {
        OSInitMessageQueue(self + 0x32c, self + 0x34c, 0x20);
        OSInitMutex(self + 0x4ad4);
        OSInitMutex(self + 0x4aec);
        OSInitMutex(self + 0x4b28);
        OSInitMutex(self + 0x4b04);
        OSInitSemaphore(self + 0x4b1c, 0);
        OSCreateThread(self + 0x10, fn_8023A008, self, self + 0x13d0, 0x1000, 0x11, 1);
        OSResumeThread(self + 0x10);
        self[0xc] = 0;
        self[0xd] = 0;
    }
}
