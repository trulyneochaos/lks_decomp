// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801AFCAC(void);
extern void fn_801703C8(void* p, int v);
int fn_8018D41C(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_801AFCAC());
    return 1;
}
