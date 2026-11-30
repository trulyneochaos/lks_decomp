// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80083C2C(void* self, void* p) {
    *(unsigned int*)((char*)p + 0x8) += 0x10000;
}

int fn_80083C3C(char* p) {
    char* q = *(char**)(p + 0x10);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short*)(q + 0xC);
}

int fn_80083C58(char* p) {
    char* q = *(char**)(p + 0x10);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short*)(q + 0x18);
}

int fn_80083C74(char* p) {
    char* q = *(char**)(p + 0x10);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short*)(q + 0x18) + *(unsigned short*)(q + 0xC);
}

