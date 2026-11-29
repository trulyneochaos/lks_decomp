// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007342C(unsigned int, void *);
extern void *memset(void *, int, unsigned int);
void *fn_80131958(void *context, unsigned int count)
{
    unsigned int size = count * 64;
    void *buffer = fn_8007342C(size, *(void **)((char *)context + 0x14));
    memset(buffer, 0, size);
    return buffer;
}
