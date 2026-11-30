// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800B4184(char* self, unsigned int i)
{
    if (i >= 0x5f) {
        return 0;
    }
    return *(int*)(*(int*)(self + 0x77f4) + i * 4);
}
