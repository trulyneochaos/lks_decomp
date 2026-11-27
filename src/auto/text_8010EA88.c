// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_802CCB00(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_8010EA88(void *p, int flag)
{
    if (p != 0) {
        dtor_802CCB00((char *)p + 0xc, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma optimize_for_size off
#pragma use_lmw_stmw off
