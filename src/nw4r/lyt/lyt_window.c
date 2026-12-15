// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8004B298(void);
void __destroy_arr(void *, void *, int, int);
void __dl__FPv(void *);
void *__dt__Q44nw4r3lyt6Window7ContentFv(void *self, int flag) {
    if (self != 0) {
        __destroy_arr(self, (void *)dtor_8004B298, 4, 4);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
