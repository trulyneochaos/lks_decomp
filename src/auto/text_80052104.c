// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004DB88(void *p, int mask);
extern void fn_80056B10(void *self, const char *msg, int mode);
extern void *lbl_80557568;
void fn_80052104(int *self)
{
    if (fn_8004DB88(self + 0xd1, 0x1000) != 0) {
        if (fn_8004DB88(self + 0xd1, 0x2000) != 0) {
            fn_80056B10(lbl_80557568, *(void **)(*(int **)(self + 0xef)), 3);
        }
        self[0xd2] &= ~0x7000;
    }
}
