// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short fn_80241A50(void *obj, int id)
{
    unsigned char *table = *(unsigned char **)((unsigned char *)obj + 0x24);
    return *(unsigned short *)(table + (id - 1000) * 0x24 + 0xe30);
}
