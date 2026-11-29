// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8014D73C(void *object);
void fn_8014D564(void *object, int mode, int flags);
void fn_8014A500(void *self);
void fn_801492EC(void *self)
{
    void *object = *(void **)((char *)self + 0x2c);

    if (object != 0) {
        fn_8014D73C(object);
        fn_8014D564(object, 1, 0);
    }
    fn_8014A500(self);
}
