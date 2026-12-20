// nw4r/snd/text_80283A0C.cpp: native C++.

extern "C" {
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);
void OSGetAlarmUserData(void*);
}

static inline void fn_dis(volatile int* pe) { *pe = OSDisableInterrupts(); }

extern "C" void fn_80283A0C(void* p)
{
    int en;
    int* pe = &en;
    en = OSDisableInterrupts();
    OSGetAlarmUserData(p);
    OSRestoreInterrupts(*(volatile int*)pe);
}
