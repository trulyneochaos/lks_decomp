// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
static inline int is_heap_ptr(void* p)
{
    unsigned int v = (unsigned int)p;
    int ok = 1;
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x81000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xf8000000) != 0x90000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xff000000) != 0xc0000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xff800000) != 0xc1000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xf8000000) != 0xd0000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xffffc000) != 0xe0000000) ok = 0;
    }
    return ok;
}
#pragma cplusplus reset
