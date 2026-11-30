// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006D938(int);
void fn_8006E828(int self) {
    int i;
    if (*(int *)(self + 4) != 0) {
        for (i = 0; i < 0x20; i++) {
            fn_8006D938(*(int *)(self + 4) + i * 0xec);
        }
    }
}
