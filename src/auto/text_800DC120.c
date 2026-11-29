// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800DC120(void *obj, unsigned short first, unsigned short second, unsigned int value)
{
    unsigned char *data = obj;

    *(unsigned short *)(data + 0x24) = first;
    *(unsigned short *)(data + 0x28) = 0;
    *(unsigned short *)(data + 0x26) = second;
    *(unsigned int *)(data + 0x20) = value;
}
