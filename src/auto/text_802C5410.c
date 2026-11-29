// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802C3D00(int a);
void fn_802C5410(void* self, int a, int b) {
    *(int*)((char*)self + 0x10c) = a;
    *(int*)((char*)self + 0x10c) = fn_802C3D00(a);
    if (b >= 0) {
        *(int*)((char*)self + 0x110) = b;
        *(int*)((char*)self + 0x110) = fn_802C3D00(b);
    }
}
