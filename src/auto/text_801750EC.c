// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8016FEB0(void);
extern void *fn_80186BE4(void);
extern void fn_801870AC(void *, int);
extern void fn_80186A60(void);
int fn_801750EC(int a, int b) {
    if (b != 1) {
        return 0;
    }
    {
        int s = (short)fn_8016FEB0();
        fn_801870AC(fn_80186BE4(), s);
        fn_80186A60();
    }
    return 1;
}
