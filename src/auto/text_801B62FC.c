// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B62FC(void* p, short value) {
    short* current = (short*)((char*)p + 0x11c);
    short* previous = (short*)((char*)p + 0x11e);
    short old = *current;

    if (old == value) {
        return;
    }
    if (*previous != old) {
        *previous = old;
    }
    *current = value;
}

int fn_801B6320(int* p) {
    return *(short*)((char*)p + 0x11c);
}

int fn_801B6328(int* p) {
    return *(short*)((char*)p + 0x11e);
}

int fn_801B6330(void* p) {
    return *(short*)((char*)p + 0x11c) == 0;
}

int fn_801B6340(void* p) {
    return *(short*)((char*)p + 0x11c) == 0;
}

int fn_801B6350(void* p) {
    short v = *(short*)((char*)p + 0x11c);

    if (v == 0 || v == 0xb) {
        return 0;
    }
    return 1;
}

int fn_801B6374(void* p) {
    short v = *(short*)((char*)p + 0x11c);

    if (v == 0 || v == 0xb || (unsigned short)(v - 4) <= 3) {
        return 1;
    }
    return 0;
}

