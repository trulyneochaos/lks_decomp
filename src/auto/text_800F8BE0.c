// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void LCDisable(void);
extern void LCEnable(void);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AIRegisterDMACallback(int);
extern int lbl_8055773C;
extern int lbl_8055772C;
void fn_800F8BE0(void)
{
    int en;
    LCDisable();
    LCEnable();
    en = OSDisableInterrupts();
    if (lbl_8055773C != 0) {
        AIRegisterDMACallback(lbl_8055773C);
    }
    OSRestoreInterrupts(en);
    lbl_8055772C = 0;
}
