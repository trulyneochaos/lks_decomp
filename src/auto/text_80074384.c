// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80074384(void* p) {
    return *(void**)((char*)p + 0x10);
}

void* fn_8007438C(void* p) {
    *((unsigned char*)p + 0x148) = 0;
    *((unsigned char*)p + 0x149) = 1;
    return *(void**)((char*)p + 0x10);
}

