// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497CE0[];
void fn_8007288C(char *p) {
    *(char **)(p + 0x20) = lbl_80497CE0;
    *(int *)(p + 4) = 0;
    *(char *)(p + 0) = 0;
    *(int *)(p + 8) = 0;
    *(char *)(p + 1) = 0x20;
    *(int *)(p + 0x1c) = 0;
    *(char *)(p + 2) = 0;
}

void dtor_800728BC(void) {
}

void fn_800728C0(char *p) {
    *(int *)(p + 4) = 0;
    *(char *)(p + 0) = 0;
    *(int *)(p + 8) = 0;
    *(char *)(p + 1) = 0x20;
    *(int *)(p + 0x1c) = 0;
    *(char *)(p + 2) = 0;
}

