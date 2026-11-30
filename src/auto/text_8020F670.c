// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020F670(char* self, int value) {
    *(int*)(self + 0x110) = value;
    if (value < 2) {
        *(int*)(self + 0x110) = 2;
    }
    if (*(int*)(self + 0x110) >= 0xffff) {
        *(int*)(self + 0x110) = 0xffff;
    }
}

int fn_8020F6A0(char* self) {
    return *(unsigned*)(self + 0x114) == 0;
}

void fn_8020F6B0(int* p, int v) {
    p[1] = v;
}

void fn_8020F6B8(int* p, int v) {
    p[2] = v;
}

