// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *p, void *dtor, int a, int b);
extern void *dtor_8005FB1C(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_8005FEDC(void *self, int flag) {
    if (self != 0) {
        __destroy_arr(self, (void *)dtor_8005FB1C, 0x1c4, 0x144);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
