// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007C800(void);
void *fn_8007C188(char *);
void fn_800882AC(char *, int, void *, int);
void fn_8007B7D8(char *self, char *arg) {
    void *entry;
    int b, a;
    fn_8007C800();
    a = *(int *)(arg + 0x2c);
    b = *(int *)(arg + 0xc);
    entry = fn_8007C188(self);
    fn_800882AC(self + 0x138, b, &entry, a);
}
