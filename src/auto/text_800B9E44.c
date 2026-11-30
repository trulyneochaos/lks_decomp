// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

unsigned char fn_800B9E44(int obj, int id)
{
    int index = id - 0xC3A5;
    unsigned char result = 0;
    if (index < 0) {
        if (index >= 0x19) {
            goto done;
        }
    }
    result = ((unsigned char *)*(int *)(obj + 0x79AC))[index];
done:
    return result;
}

void fn_800B9E6C(int obj, int id, unsigned char value)
{
    int index = id - 0xC3A5;
    if (index < 0) {
        if (index >= 0x19) {
            return;
        }
    }
    ((unsigned char *)*(int *)(obj + 0x79AC))[index] = value;
}
