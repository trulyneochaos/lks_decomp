// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int __vt__Q34nw4r3lyt24MultiArcResourceAccessor[];
void *__dt__Q34nw4r3lyt24MultiArcResourceAccessorFv(char *self, int flag)
{
    if (self != 0) {
        *(void **)self = __vt__Q34nw4r3lyt24MultiArcResourceAccessor;
        Clear__Q44nw4r2ut6detail12LinkListImplFv(self + 4);
        if (self + 0x10 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0x10, 0);
        }
        if (self + 4 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 4, 0);
        }
        fn_80389FB0(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
