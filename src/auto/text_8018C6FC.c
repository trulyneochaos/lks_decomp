// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8017FA20(void);
extern int fn_801808D0(int* p);
extern void fn_801703C8(void* p, int v);
int fn_8018C6FC(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_801808D0((int*)fn_8017FA20()));
    return 1;
}
