// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8009A98C(unsigned char* data, unsigned int index)
{
    if (index >= 3) {
        return 0;
    }
    return data + index * 0xc + 4;
}
