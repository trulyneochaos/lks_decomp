// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800C422C(void *object, unsigned int word, unsigned short value)
{
    unsigned char *data = object;

    *(unsigned int *)(data + 0x20) = word;
    *(unsigned short *)(data + 0x28) = value;
}
