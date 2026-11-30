// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8029797C(void*, int);
extern void fn_803C552C(void*, void*, int, int);
extern void __dl__FPv(void*);
void *fn_80297918(void *self, int flag) {
    if (self != 0) {
        fn_803C552C(self, (void *)dtor_8029797C, 0xc, 3);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
