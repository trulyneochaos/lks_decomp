// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_803390D4(int a, int b, int c)
{
    int v;
    int w;

    v = fn_80338924();
    if (c != 0) {
        if (b != 0) {
            w = fn_803391A4(&v);
            GXCallDisplayList(fn_80338A88(&v) + 0x20, w - 0x20);
        } else {
            w = fn_803391A4(&v);
            fn_80339208(fn_80338A88(&v) + 0x20, w - 0x20);
        }
    } else {
        if (b != 0) {
            w = fn_803391A4(&v);
            GXCallDisplayList(fn_80338A88(&v), w);
        } else {
            w = fn_803391A4(&v);
            fn_80339208(fn_80338A88(&v), w);
        }
    }
}
