// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479AC8[];
extern char lbl_804DF7C0[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern int fn_803B5284(void);
extern void *memset(void *, int, unsigned int);
extern void DCFlushRange(void *, unsigned int);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_803B6560(void *, void *);
extern void fn_803B6574(void *, void *);
extern void fn_803B6588(void *, void *);
extern void fn_803B6434(int, int);
extern void fn_803B6498(int, int);
extern void fn_803B64FC(int, int);
extern void *fn_803B76F8(void *);
extern void fn_8027392C(void);
void fn_80272EC8(char *param_1)
{
    int saved;
    void *handle;
    char *base;

    if (*(unsigned char *)(param_1 + 0x18) == 0) {
        if (fn_803B5284() == 0) {
            fn_8045BE3C(lbl_80479AC8, 0x60, lbl_80479AC8 + 0x12);
        }
        memset(lbl_804DF7C0, 0, 0x100);
        DCFlushRange(lbl_804DF7C0, 0x100);
        base = lbl_804DF7C0;
        *(char **)(param_1 + 4) = base;
        saved = OSDisableInterrupts();
        fn_803B6560(param_1 + 0xd8, param_1 + 0xe4);
        fn_803B6574(param_1 + 0xdc, param_1 + 0xe8);
        fn_803B6588(param_1 + 0xe0, param_1 + 0xec);
        fn_803B6434(0, 0);
        fn_803B6498(0, 0);
        fn_803B64FC(0, 0);
        handle = fn_803B76F8(fn_8027392C);
        *(void **)(param_1 + 0x14) = handle;
        *(unsigned char *)(param_1 + 0x18) = 1;
        OSRestoreInterrupts(saved);
    }
}
