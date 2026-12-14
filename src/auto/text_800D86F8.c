// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800D86F8(char *self)
{
    void *object;
    if (((unsigned char *)self)[0x25] != 0 && *(void *volatile *)(self + 0x28) != 0) {
        object = *(void *volatile *)(self + 0x28);
        fn_801B9078(&object, 0);
    }
    fn_80156FA4(self);
}
