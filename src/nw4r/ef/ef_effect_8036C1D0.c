// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r2ef6Effect[];
void fn_8036CB80(void *);
void __dl__FPv(void *);
void *__dt__Q34nw4r2ef6EffectFv(void *p, int flag) {
    if (p != 0) {
        *(void **)((char *)p + 0x1c) = __vt__Q34nw4r2ef6Effect;
        fn_8036CB80(p);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
