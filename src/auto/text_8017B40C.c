// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_800AEE70(void);
extern int fn_800B4A88(int* p);
extern void fn_801703C8(void* p, int v);
int fn_8017B40C(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_800B4A88((int*)fn_800AEE70()));
    return 1;
}
