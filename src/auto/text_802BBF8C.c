// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
void __destroy_arr(void *, void *, int, int);
void dtor_801B6E84(void *, int);
void __dt__Q34nw4r3snd11SoundHandleFv(void);
void *fn_802BBF8C(void *p, int f)
{
    if (p != 0) {
        if (((int)p + 0x44) != 0) {
            __destroy_arr((char *)p + 0xd0, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
            dtor_801B6E84((char *)p + 0x44, 0);
        }
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
