// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8020DBD4(void* self, int id) {
    char* p = *(char**)((char*)self + 4);
    unsigned int n = *(unsigned int*)p;
    unsigned int i;
    p += 0x10;
    for (i = 0; i < n; i++) {
        if (*(int*)p == id) return p;
        p += 0x54;
    }
    return 0;
}

void* fn_8020DC08(void* self, unsigned int i) {
    char* p = *(char**)((char*)self + 4);
    if (*(unsigned int*)p <= i) return 0;
    return p + i * 0x54 + 0x10;
}

void* fn_8020DC30(void* self, int id) {
    char* p;
    unsigned int n;
    unsigned int i;
    if (id > 0) {
        p = *(char**)((char*)self + 8);
        n = *(unsigned short*)p;
        p += 0x10;
        for (i = 0; i < n; i++) {
            if (*(short*)(p + 0x10) == id) return p;
            if (*(short*)(p + 0x12) == id) return p;
            p += 0x1c;
        }
    }
    return 0;
}

