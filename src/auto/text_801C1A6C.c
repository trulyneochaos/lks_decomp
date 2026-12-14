// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801C1A6C(void *arg0)
{
    void (*callback)(void *) = *(void (**)(void *))((char *)arg0 + 0x84);

    if (callback != 0) {
        callback(arg0);
    }
    *(int *)((char *)arg0 + 0x80) = 1;
    return 0;
}
