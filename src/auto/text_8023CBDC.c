// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on

extern char lbl_804A7BD4[];
void* fn_8023CBDC(void* p) {
    int i;
    for (i = 0; i < 8; i++) {
        char* entry = (char*)p + i * 8;
        if (*(int*)entry == 0) {
            return entry;
        }
    }
    return 0;
}

void fn_8023CC10(void* p) {
    char* self = (char*)p;
    *(int*)(self + 0x8) = 0;
    *(int*)(self + 0x4) = 0;
    *(void**)self = lbl_804A7BD4;
    *(void**)(self + 0xc) = 0;
    *(float*)(self + 0x10) = -1.0f;
    self[0x14] = 0;
    *(int*)(self + 0x18) = 0;
    *(int*)(self + 0x1c) = 0;
    *(int*)(self + 0x20) = 0;
    *(int*)(self + 0x24) = 0;
    *(int*)(self + 0x34) = 0;
}

int fn_8023CC50(void* p) {
    return *(void**)((char*)p + 0xc) != 0;
}
#pragma optimize_for_size reset

