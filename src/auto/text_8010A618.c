// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FB8B8(int);
void fn_8010A618(int self) {
    int i;
    if (*(int *)(self + 0x54) != 0) {
        for (i = 0; i < *(unsigned int *)(self + 0x50); i++) {
            fn_800FB8B8(*(int *)(self + 0x54) + i * 0x148);
        }
    }
}
