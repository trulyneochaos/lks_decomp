// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D264;
extern void fn_80081F44(char* p, int n);
void fn_802A03E0(char* p)
{
    if (*(float*)(p + 4) < lbl_8055D264) {
        return;
    }
    if (*(int*)p == 0) {
        return;
    }
    if (*(int*)p > 0) {
        *(int*)p -= 1;
    }
    if (*(int*)p < 10) {
        *(float*)(p + 4) *= *(float*)(p + 8);
    }
    if (*(int*)p == 10) {
        fn_80081F44(p + 0x10, 10);
    }
}
