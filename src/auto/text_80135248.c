// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

int fn_80135484(int self, int entry, int a, int b, int c);
int fn_80135248(int self, int list, int a, int b, int c) {
    unsigned int i;
    int entry;

    if (list == 0) {
        return 0;
    }
    entry = *(int *)(list + 0x10);
    for (i = 0; i < *(unsigned int *)(list + 0x18); i++) {
        if (fn_80135484(self, entry, a, b, c) != 0) {
            return entry;
        }
        entry += 0x1c;
    }
    return 0;
}
