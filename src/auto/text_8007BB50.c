// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007BB58(void* p, unsigned short f) {
    *(unsigned short*)((char*)p + 0x174) |= f;
}

void fn_8007BB68(void* p, unsigned short f) {
    *(unsigned short*)((char*)p + 0x174) &= ~f;
}

int fn_8007BB78(void* p, unsigned short f) {
    return (*(unsigned short*)((char*)p + 0x174) & f) != 0;
}

void fn_8007BBF0(void* p, void* a, void* b) {
    *(void**)((char*)p + 0x10) = a;
    *(void**)((char*)p + 0x14) = b;
}
