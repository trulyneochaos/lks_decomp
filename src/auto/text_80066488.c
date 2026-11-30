#pragma global_optimizer off
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80066488(int param_1, int param_2) {
    if (param_2 != 0) {
        *(unsigned int *)(param_1 + 0x1808) = *(unsigned int *)(param_1 + 0x1808) & 0xfffffffe;
        return;
    }
    *(unsigned int *)(param_1 + 0x1808) = *(unsigned int *)(param_1 + 0x1808) | 1;
}

int fn_800664B0(int param_1) {
    if ((*(unsigned int *)(param_1 + 0x1808) & 1) != 0) {
        return 0;
    }
    return 1;
}
