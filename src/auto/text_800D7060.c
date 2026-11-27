// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void dtor_8005A1B0(void *p, int flag);
void dtor_8004B6C8(void *p, int flag);
void __dl__FPv(void *p);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *dtor_800D7060(void *p, int flag)
{
    if (p != 0) {
        dtor_8005A1B0((char *)p + 0x24, -1);
        dtor_8004B6C8(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop
