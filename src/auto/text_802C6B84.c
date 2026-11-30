// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_80081EAC(char *p, int flag);
extern void dtor_802C3F88(char *p, int flag);
extern void dtor_8004B6C8(void *p, int flag);
extern void __dl__FPv(void *p);

void *dtor_802C6B84(char *p, int f)
{
    if (p != 0) {
        dtor_80081EAC(p + 0xdc, -1);
        dtor_802C3F88(p + 0x48, -1);
        if (p != 0) dtor_8004B6C8(p, 0);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
