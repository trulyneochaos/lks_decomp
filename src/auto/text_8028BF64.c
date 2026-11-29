// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803A0298();
int fn_8028BF64(int p, int a) {
    *(int*)(p + 0x18) = a;
    *(int*)(p + 0x21c) = 0;
    fn_803A0298();
    return p;
}
