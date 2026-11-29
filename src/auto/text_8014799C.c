// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8005FE94(int);
extern unsigned short fn_80060470(void);
extern void *fn_8020A620(void);
extern void fn_8020C098(void *, int);
void fn_8014799C(void)
{
    int message = 0x27e9;
    fn_8005FE94(0);
    if ((int)fn_80060470() == 2) {
        message = 0x27ea;
    }
    fn_8020C098(fn_8020A620(), message);
}
