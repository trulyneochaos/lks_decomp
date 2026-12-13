// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80079684(void);
void __destroy_arr(void *, void (*)(void), int, int);
void __dl__FPv(void *);
void *fn_800796C4(void *self, int flag) {
    if (self != 0) {
        __destroy_arr((char *)self + 4, fn_80079684, 0x204, 4);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
