// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8018F038();
void fn_80186A60(unsigned char *self)
{
    int handle = *(int *)(self + 0x90);

    if (handle != 0) {
        fn_8018F038(handle, *(int *)(self + 0x98));
        *(int *)(self + 0x94) = 0;
        *(int *)(self + 0x98) = 0;
        *(int *)(self + 0x90) = 0;
        *(self + 0x9c) = 0;
    }
}
