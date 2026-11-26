// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern unsigned long fn_80158654(void);
extern void fn_8015A1A4(void* p, int v);
int fn_801B2F38(void* p, int mode) {
    int v;
    if (mode != 1) {
        return 0;
    }
    v = fn_8016FEB0(p);
    fn_8015A1A4((void*)fn_80158654(), v);
    return 1;
}
