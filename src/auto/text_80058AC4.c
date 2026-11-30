// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558744;
extern float lbl_80558748;
extern float lbl_8055874C;
void fn_80058B68(char* p, unsigned int i, float f) {
    if (i >= 4) {
        return;
    }
    ((float*)(p + 4))[i] = f;
}
