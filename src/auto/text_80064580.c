// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80061158(char *p, int f);
extern void dtor_800728BC(void *p, int f);
extern void __destroy_arr(void *p, void *dtor, int size, int n);
extern void __dl__FPv(void *p);
void *fn_80064580(void *p, int flag)
{
    if (p != 0) {
        fn_80061158((char *)p + 0xac, -1);
        dtor_800728BC((char *)p + 0x48, -1);
        __destroy_arr(p, (void *)dtor_800728BC, 0x24, 2);
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}
