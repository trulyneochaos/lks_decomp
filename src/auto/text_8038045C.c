// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3lyt18AnimTransformBasic[];
extern int lbl_80557CD0;
int fn_803DF160(int, void *);
void __dl__FPv(void *);
void *__dt__Q34nw4r3lyt18AnimTransformBasicFv(void *self, int flag) {
    if (self != 0) {
        void *a = *(void **)((char *)self + 0x18);
        *(char **)self = __vt__Q34nw4r3lyt18AnimTransformBasic;
        if (a != 0) {
            fn_803DF160(lbl_80557CD0, a);
        }
        a = *(void **)((char *)self + 0x14);
        if (a != 0) {
            fn_803DF160(lbl_80557CD0, a);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
