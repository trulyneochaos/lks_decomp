// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F7D50(void* p);
void fn_800F7D10(void* p);
void fn_80190444(char* p) {
    if (*(unsigned int*)(p + 0x8) == 4) {
        *(unsigned int*)(p + 0x8) = 5;
        fn_800F7D10(p + 0x10);
    }
}

void fn_80190464(char* p) {
    unsigned int s = *(unsigned int*)(p + 0x8);
    if (s - 4 <= 1) {
        *(unsigned int*)(p + 0x8) = 7;
    }
}

int fn_80190480(char* p) {
    return *(unsigned int*)(p + 0x8) != 0;
}

int fn_80190494(char* p) {
    return *(unsigned int*)(p + 0x8) == 3;
}

int fn_801904A8(char *p) { return *(int *)(p + 8) == 4; }

int fn_801904BC(int p) { return *(int *)(p + 8) == 5; }

int fn_801904D0(char *p) { return *(int *)(p + 8) == 6; }

int fn_801904E4(char *p) { return *(int *)(p + 0x1430) == 1; }

int fn_801904F8(char *p) { return *(int *)(p + 0x1430) == 2; }

int fn_8019050C(char *p) {
    int r = 0;
    unsigned int s = *(unsigned int *)(p + 0x1430);
    if (s != 1 && s != 2) r = 1;
    return r;
}

void fn_8019052C(char* p) {
    fn_800F7D50(p + 0x10);
}
