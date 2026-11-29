// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_800BF5F0(void);
extern int fn_80153EE0(int);
extern int fn_80056EB8(void*, int);
extern void* lbl_80557568;
int fn_800BF5A0(void)
{
    short s = fn_800BF5F0();
    if (fn_80153EE0(s)) {
        return fn_80056EB8(lbl_80557568, s);
    }
    return 0;
}
