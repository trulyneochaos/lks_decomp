// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void *fn_8019E5D0(unsigned long p);
extern int fn_8008FB58(void *a, void *b);
extern void fn_802D1CB4(int a, int b);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_802D1C60(void *arg, int arg2)
{
    void *p = *(void **)((char *)arg + 0x288);
    int r;

    if (p != 0) {
        r = fn_8008FB58(fn_8019E5D0(fn_80059AB4()), p);
        if (r != 0) {
            fn_802D1CB4(r, arg2);
        }
    }
}
#pragma pop
