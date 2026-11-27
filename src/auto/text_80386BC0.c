// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80386BC0(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int fn_80386BC8(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int fn_80386BD0(void* arg0) {
    return *(int*)((char*)arg0 + 0x40) + (*(unsigned int*)((char*)arg0 + 0x38) >> 28) * 0x1c;
}

int fn_80386BE8(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + *(int*)((char*)arg0 + 0x40) + (w >> 28) * 0x1c;
}

int fn_80386C0C(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return (w >> 28) * 0x1c + ((w >> 24) & 0xF) * 0x14
         + *(int*)((char*)arg0 + 0x40)
         + (((w >> 20) & 0xF) << 2) + (((w >> 8) & 1) << 2);
}

int fn_80386C74(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return (w >> 28) * 0x1c + ((w >> 24) & 0xF) * 0x14
         + (((w >> 12) & 0xF) << 26) + (((w >> 8) & 7) << 27) + (((w >> 9) & 1) << 29)
         + *(int*)((char*)arg0 + 0x40)
         + ((w & 1) << 29) + (((w >> 1) & 1) << 29) + (((w >> 2) & 1) << 29) + (((w >> 3) & 1) << 29);
}

