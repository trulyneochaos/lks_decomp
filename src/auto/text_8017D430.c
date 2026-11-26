// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8008DC24(void);
extern void fn_801703C8(void* p, int v);
int fn_8017D430(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_8008DC24());
    return 1;
}
