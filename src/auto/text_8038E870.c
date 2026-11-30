// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8004B298(void);
void fn_803C552C(void *, void *, int, int);
void __dl__FPv(void *);
void *dtor_8038E870(void *self, int flag) {
    if (self != 0) {
        fn_803C552C(self, (void *)dtor_8004B298, 4, 4);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
