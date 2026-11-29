// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802C3D00(int);
void fn_802C53D8(int p, int a) {
    *(int *)(p + 0x104) = a;
    *(int *)(p + 0x104) = fn_802C3D00(a);
}
