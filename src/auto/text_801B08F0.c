// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8018FCD0(void);
extern int fn_8019050C(int* p);
extern void fn_801703C8(void* p, int v);
int fn_801B08F0(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_8019050C((int*)fn_8018FCD0()));
    return 1;
}
