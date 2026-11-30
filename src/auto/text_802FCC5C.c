// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802FCC5C(int param_1, unsigned int param_2, int param_3) {
    if (param_3 != 0) {
        *(unsigned int *)(param_1 + 0xc) = *(unsigned int *)(param_1 + 0xc) | param_2;
        return;
    }
    *(unsigned int *)(param_1 + 0xc) = *(unsigned int *)(param_1 + 0xc) & ~param_2;
}

int fn_802FCC84(int param_1, unsigned int param_2) {
    return (*(unsigned int *)(param_1 + 0xc) & param_2) != 0;
}
