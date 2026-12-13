// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80083ADC(void* self, void* p) {
    *(unsigned int*)((char*)p + 0x8) += 0x10000;
}

unsigned short fn_80083AEC(char* p) {
    char* q = *(char**)(p + 0x18);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short*)(q + 0xC);
}

unsigned short fn_80083B08(char* p) {
    char* q = *(char**)(p + 0x18);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short*)(q + 0x18);
}

int GetNumAllocEmitter__Q34nw4r2ef13MemoryManagerCFv(char* p) {
    char* q = *(char**)(p + 0x18);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short*)(q + 0x18) + *(unsigned short*)(q + 0xC);
}

