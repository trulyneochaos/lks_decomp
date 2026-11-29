// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8045F010[];
float fn_8007217C(char *p, unsigned int n) {
    return (float)n / lbl_8045F010[*(int *)(p + 0x58)];
}
