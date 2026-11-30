// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void);
extern char *fn_8005FE94(int);
extern char *fn_80169180(void);
extern unsigned char fn_802C16F8(void*);
extern void fn_802C16A4(void*, int);
int fn_8017EBA0(void *context, int command)
{
    void *entry;

    if (command != 1) {
        return 0;
    }
    entry = fn_8016FEB0();
    *(void**)(fn_8005FE94(0) + 0x331c8) = entry;
    if (!fn_802C16F8(fn_80169180() + 0x56a8)) {
        fn_802C16A4(fn_80169180() + 0x56a8, 1);
    }
    return 1;
}
