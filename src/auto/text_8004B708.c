// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void __dt__Q34nw4r3snd11SoundHandleFv(void);
void __destroy_arr(void *p, void (*f)(void), int a, int b);
void dtor_801B6E84(void *p, int f);
void dtor_8004B6C8(void *p, int f);
void __dl__FPv(void *p);
void *dtor_8004B708(char *p, int f)
{
    if (p != 0) {
        if (p + 0x70 != 0) {
            if (p + 0x70 != 0) {
                __destroy_arr(p + 0xfc, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
                dtor_801B6E84(p + 0x70, 0);
            }
        }
        if (p != 0) dtor_8004B6C8(p, 0);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
#pragma optimize_for_size reset
