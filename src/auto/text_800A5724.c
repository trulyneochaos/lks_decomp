// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007351C(void *);
void fn_800A5724(void **self)
{
    void *handle = self[1];

    if (handle != 0) {
        fn_8007351C(handle);
        self[1] = 0;
        self[2] = 0;
        self[15] = 0;
        self[16] = 0;
    }
}
