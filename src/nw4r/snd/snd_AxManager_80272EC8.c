// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479AC8[];
extern char lbl_804DF7C0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int AICheckInit(void);
extern void *memset(void *, int, unsigned int);
extern void DCFlushRange(void *, unsigned int);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AXGetAuxACallback(void *, void *);
extern void AXGetAuxBCallback(void *, void *);
extern void AXGetAuxCCallback(void *, void *);
extern void AXRegisterAuxACallback(int, int);
extern void AXRegisterAuxBCallback(int, int);
extern void AXRegisterAuxCCallback(int, int);
extern void *AXRegisterCallback(void *);
extern void fn_8027392C(void);
void fn_80272EC8(char *param_1);

void fn_80272EC8(char *param_1)
{
    volatile int saved;
    void *handle;
    char *base;

    if (*(unsigned char *)(param_1 + 0x18) == 0) {
        if (AICheckInit() == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0x60, lbl_80479AC8 + 0x12);
        }
        memset(lbl_804DF7C0, 0, 0x100);
        DCFlushRange(lbl_804DF7C0, 0x100);
        base = lbl_804DF7C0;
        *(char **)(param_1 + 4) = base;
        saved = OSDisableInterrupts();
        AXGetAuxACallback(param_1 + 0xd8, param_1 + 0xe4);
        AXGetAuxBCallback(param_1 + 0xdc, param_1 + 0xe8);
        AXGetAuxCCallback(param_1 + 0xe0, param_1 + 0xec);
        AXRegisterAuxACallback(0, 0);
        AXRegisterAuxBCallback(0, 0);
        AXRegisterAuxCCallback(0, 0);
        handle = AXRegisterCallback(fn_8027392C);
        *(void **)(param_1 + 0x14) = handle;
        *(unsigned char *)(param_1 + 0x18) = 1;
        OSRestoreInterrupts(saved);
    }
}
