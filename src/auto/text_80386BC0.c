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

