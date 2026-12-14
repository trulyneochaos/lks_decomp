// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80265510(int id);
int fn_800F194C(char *self);
void fn_800F18B0(char *self, int id) {
    unsigned short i;

    if (fn_80265510(id) != 0) {
        i = 0;
        do {
            if (*(volatile int *)(self + i * 4 + 0x2c) == id) {
                *(int *)(self + i * 4 + 0x2c) = 0;
                *(unsigned short *)(self + 0xac) = *(unsigned short *)(self + 0xac) - 1;
                fn_800F194C(self);
                break;
            }
            i++;
        } while (i < 0x10);
    }
}
