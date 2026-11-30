// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8023ABC4(void*, int);
extern void fn_8014D324(int, int, int);
void fn_8023B60C(char* self) {
    int h = fn_8023ABC4(self, *(short*)(self + 0x24));
    if (h != 0) fn_8014D324(h, 1, 1);
    h = fn_8023ABC4(self, *(short*)(self + 0x38));
    if (h != 0) fn_8014D324(h, 1, 1);
}
