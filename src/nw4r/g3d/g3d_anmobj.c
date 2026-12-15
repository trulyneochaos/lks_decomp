// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(int param_1, unsigned int param_2, int param_3) {
    if (param_3 != 0) {
        *(unsigned int *)(param_1 + 0xc) = *(unsigned int *)(param_1 + 0xc) | param_2;
        return;
    }
    *(unsigned int *)(param_1 + 0xc) = *(unsigned int *)(param_1 + 0xc) & ~param_2;
}

int TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(int param_1, unsigned int param_2) {
    return (*(unsigned int *)(param_1 + 0xc) & param_2) != 0;
}
