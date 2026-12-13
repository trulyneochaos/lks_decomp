// snd_RemoteSpeakerManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80283B64.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047BEE0[];
#pragma global_optimizer off
void *fn_80283B64(char *self, int index)
{
    int valid = 0;

    if (index >= 0 && index < 4)
        valid = 1;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BEE0, 0x47, lbl_8047BEE0 + 0x1d, index, 0, 4);
    return self + index * 0xa8 + 0x38;
}
#pragma global_optimizer reset
#pragma pop

// --- auto/text_80283BE8.c
#pragma push
extern void OSCreateAlarm(void*);
extern long long OSGetTime(void);
extern void OSSetPeriodicAlarm(void* alarm, long long start, long long period, void* handler);
extern void fn_80283CC8(void*);
extern unsigned int OS_BUS_CLOCK_SPEED;
void Setup__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(unsigned char* self, unsigned int arg)
{
    if (self[0] == 0) {
        OSCreateAlarm(self + 8);
        OSSetPeriodicAlarm(self + 8, OSGetTime(), OS_BUS_CLOCK_SPEED / 500000,
                    (void*)fn_80283CC8);
        self[0] = 1;
    }
}
#pragma pop

// --- auto/text_80283C84.c
#pragma push
extern void OSCancelAlarm(void*);
void Shutdown__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(unsigned char* state) {
    if (*state != 0) {
        OSCancelAlarm(state + 8);
        *state = 0;
    }
}
#pragma pop

// --- auto/text_80283CC8.c
#pragma push

#pragma pop
