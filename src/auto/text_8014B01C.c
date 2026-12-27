// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void __dl__FPv(void *);
void __destroy_arr(void *, void *, int, int);
void dtor_801B6E84(void *, int);
void __dt__Q34nw4r3snd11SoundHandleFv(void);

void *dtor_8014B01C(char *p, int f)
{
    if (p != 0) {
        if (p + 0x50 != 0) {
            if (p + 0x50 != 0) {
                __destroy_arr(p + 0xdc, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
                dtor_801B6E84(p + 0x50, 0);
            }
        }
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
