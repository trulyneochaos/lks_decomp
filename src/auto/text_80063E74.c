// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80063EA4(void);
extern void OSShutdownSystem(void);
void fn_80063E74(unsigned char *work)
{
    work[0x98] = 0;
    work[0x99] = 0;
    fn_80063EA4();
    OSShutdownSystem();
}
