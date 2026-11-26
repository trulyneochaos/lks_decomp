// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_801B4544(void);
extern int fn_801B6328(int* p);
extern void fn_801703C8(void* p, int v);
int fn_8017BD28(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_801B6328((int*)fn_801B4544()));
    return 1;
}
