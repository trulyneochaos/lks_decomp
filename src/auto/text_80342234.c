// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80342234(void *obj, float x, float y, float z)
{
    *(float *)((char *)obj + 0x68) = x;
    *(float *)((char *)obj + 0x74) = y;
    *(float *)((char *)obj + 0x80) = z;
}
