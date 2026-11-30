// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800EC638(int param_1, unsigned int param_2, int param_3) {
    if (param_2 >= 5) {
        return;
    }
    *(int *)(param_1 + param_2 * 4 + 0x18) = param_3;
}

int fn_800EC650(int param_1, unsigned int param_2) {
    if (param_2 >= 5) {
        return 0;
    }
    return *(int *)(param_1 + param_2 * 4 + 0x18);
}

