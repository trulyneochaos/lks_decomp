// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80339208(const void* list, unsigned int size) {
    *(volatile unsigned char*)0xCC008000 = 0x40;
    *(const void* volatile*)0xCC008000 = list;
    *(volatile unsigned int*)0xCC008000 = size;
}
