// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049927C[];
extern char lbl_80499294[];
extern float lbl_804613D0[];
extern const float lbl_80558D38;
extern const float lbl_80554F9C;
void *fn_80093A4C(int unused, unsigned i) {
    if (i < 1) return lbl_8049927C + i * 12;
    if (i == 1) return lbl_80499294;
    return 0;
}

float fn_80093A7C(int unused, unsigned i) {
    if (i >= 8) return lbl_80558D38;
    return lbl_804613D0[i];
}

float fn_80093AA0(void)
{
    return lbl_80554F9C;
}

void fn_80093AA8(char *p) {
    *(char *)(p + 0x160c) = 0;
}

void fn_80093AB4(unsigned char *p) {
    p[0x160c] = 1;
}

void fn_80093AC0(void) {
}

unsigned char fn_80093AC4(unsigned char *p) {
    return (p + p[0x160c] * 0xc)[0x15f4];
}

void fn_80093AD8(void) {
}

