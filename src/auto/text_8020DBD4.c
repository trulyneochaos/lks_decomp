// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8020DC08(void* self, unsigned int i) {
    char* p = *(char**)((char*)self + 4);
    if (*(unsigned int*)p <= i) return 0;
    return p + i * 0x54 + 0x10;
}
