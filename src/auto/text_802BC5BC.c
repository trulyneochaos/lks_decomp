// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
void fn_802BC560(void);
void __destroy_arr(void *, void *, int, int);
void *fn_802BC5BC(void *p, int f) {
    if (p != 0) {
        __destroy_arr((char *)p + 4, fn_802BC560, 0x44, 0x14);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
