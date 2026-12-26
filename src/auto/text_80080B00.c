// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int OSEnableInterrupts(void);
void OSRestoreInterrupts(int);
void MIXUpdateSettings(void);
extern void (*lbl_80557618)(void);
void fn_80080B00(void) {
    int s = OSEnableInterrupts();
    MIXUpdateSettings();
    if (lbl_80557618) lbl_80557618();
    OSRestoreInterrupts(s);
}
