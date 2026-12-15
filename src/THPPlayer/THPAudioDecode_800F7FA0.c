// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FAA18(void);
extern void fn_800F8074(void);
extern void fn_800FAA94(int);
void fn_800F7FA0(void)
{
    while (1) {
        int v = fn_800FAA18();
        fn_800F8074();
        fn_800FAA94(v);
    }
}
