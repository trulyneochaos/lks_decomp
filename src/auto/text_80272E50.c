// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void __dl__FPv(void *);
extern void fn_80272D94(void);
void *__dt__Q44nw4r3snd6detail9AxManagerFv(void *p, int d) {
    if (p != 0) {
        __destroy_arr((char *)p + 0xb4, (void *)fn_80272D94, 0xc, 3);
        if ((char *)p + 8 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)p + 8, 0);
        }
        if (d > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
