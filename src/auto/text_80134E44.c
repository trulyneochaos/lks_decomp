// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void (*lbl_8049F5D8[])(void*);
void fn_80134E44(void* self) {
    int id = *(int*)self;
    unsigned int idx = 0;

    if (id > 0xC3) {
        idx = id - 0xC3;
    }
    lbl_8049F5D8[idx](self);
}

void fn_80134E70(void* self) {
    *(int*)((char*)self + 0x14) = 0;
    *(int*)((char*)self + 0x1C) = 0;
}

void fn_80134E80(void* self, int value) {
    *(int*)((char*)self + 0x1C) = value;
}
