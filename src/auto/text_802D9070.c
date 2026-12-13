// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void*, void (*)(void), int, int);
extern void __dl__FPv(void*);
extern void fn_802D9008(void);
int fn_802D9070(int p, int flag)
{
    if (p != 0) {
        __destroy_arr((void*)(p + 4), fn_802D9008, 0xcc, 0x80);
        if (flag > 0) {
            __dl__FPv((void*)p);
        }
    }
    return p;
}
