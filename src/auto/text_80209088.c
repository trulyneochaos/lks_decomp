// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_802090C4(void* self, unsigned int idx)
{
    char* p = *(char**)((char*)self + 0x38);
    if (p != 0 && idx < *(unsigned short*)p) {
        return p + idx * 8 + 4;
    }
    return 0;
}
