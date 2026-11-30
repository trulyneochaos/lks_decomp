// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8027B34C(int);

void fn_802C552C(int param_1) {
    int v = *(int *)(param_1 + 0xfc);
    if (v == 0) {
        return;
    }
    fn_8027B34C(v);
}

void fn_802C5540(int param_1, int param_2) {
    *(int *)(param_1 + 0x120) = param_2;
}

