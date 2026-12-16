// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
static inline int IsValidPtrSet(const void *p)
{
    return !(((int)((unsigned int)p & 0xFF000000) == (int)0x80000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0x81000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0x90000000) ||
             ((int)((unsigned int)p & 0xFF000000) == (int)0xC0000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0xC1000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0xD0000000) ||
             ((int)((unsigned int)p & 0xFFFFC000) == (int)0xE0000000));
}
