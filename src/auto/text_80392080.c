// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802C538C(void *, int);
int fn_80392080(char *self, char *other) {
    if (*(short *)(self + 0xc) != *(short *)(other + 0x114))
        return 0;
    return fn_802C538C(other, *(int *)(self + 0x10)) == 0;
}
