// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8011C8F4(const void *object)
{
    const unsigned char *p = object;

    if (*(const void *const *)(p + 0x288) != 0 &&
        (*(const unsigned int *)(p + 0x214) & 0x20000000) != 0) {
        return 1;
    }
    return 0;
}
