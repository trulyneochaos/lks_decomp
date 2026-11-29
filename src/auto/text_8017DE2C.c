// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055AF7C;
extern int fn_80059AB4();
int fn_8017DE2C(int a, int b) {
    if (b != 0) return 0;
    {
        char* p = (char*)fn_80059AB4();
        *(float*)(p + 0x130) = lbl_8055AF7C;
    }
    return 1;
}
