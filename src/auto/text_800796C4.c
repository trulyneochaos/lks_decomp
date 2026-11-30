// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80079684(void);
void fn_803C552C(void *, void (*)(void), int, int);
void __dl__FPv(void *);
void *fn_800796C4(void *self, int flag) {
    if (self != 0) {
        fn_803C552C((char *)self + 4, fn_80079684, 0x204, 4);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
