// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern unsigned long fn_802BC3A8(void);
extern void fn_802BCA78(void* p, int v);
int fn_801B0A58(void* p, int mode) {
    int v;
    if (mode != 1) {
        return 0;
    }
    v = fn_8016FEB0(p);
    fn_802BCA78((void*)fn_802BC3A8(), v);
    return 1;
}
