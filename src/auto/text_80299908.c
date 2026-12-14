// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    volatile int mOldState;
} AutoInterruptLock;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void* GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void* GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void fn_80278358(void*, void*);
extern void fn_8029C334(void*, void*);
#pragma use_lmw_stmw on
void fn_80299908(char* self)
{
    volatile int enabled;
    char *row;
    char *cell;
    int i, j;

    enabled = (volatile int)OSDisableInterrupts();
    if (*(unsigned char *)(self + 0x9c) == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    for (row = self, i = 0; i < *(int *)(self + 0x8c); row += 0x10, i++) {
        for (cell = row, j = 0; j < *(int *)(self + 0x90); cell += 4, j++) {
            void *v = *(void **)(cell + 0xc);
            if (v != 0) {
                fn_80278358(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), v);
                *(void **)(cell + 0xc) = 0;
            }
        }
    }
    *(int *)(self + 0x8c) = 0;
    fn_8029C334(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), self);
    *(unsigned char *)(self + 0x9c) = 0;
    OSRestoreInterrupts(enabled + 0);
}
#pragma use_lmw_stmw reset
