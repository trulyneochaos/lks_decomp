// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80081EAC(void *p, int n);
extern void __dl__FPv(void *p);
void *fn_802BC560(void *p, int n)
{
    if (p != 0) {
        dtor_80081EAC((char *)p + 0x34, -1);
        if (n > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
