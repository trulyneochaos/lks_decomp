// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8019BAA0(void* p);
void fn_8019DAB4(int a, int b);
void fn_802D19B8(int p) {
    int r = fn_8019BAA0((void*)p);
    if (r != 0)
        fn_8019DAB4(r, *(int*)(p + 0xc));
}
