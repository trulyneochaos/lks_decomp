// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
static inline void fn_800AA734_parts(void **a, void **b, void **c) { }
void *dtor_800AA734(void *self, short flag) {
    volatile short f = flag;
    void * volatile c;
    void * volatile b;
    void * volatile a;
    if (self) {
        short t = f;
        a = (char *)self + 0x3c;
        b = (char *)self + 0x44;
        c = (char *)self + 0x48;
        if (t > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
