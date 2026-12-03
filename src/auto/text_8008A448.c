// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8006F0A0(char*);
extern void fn_8006F0C8(char*, int, int, int, int, int);
#pragma use_lmw_stmw on
void fn_8008A448(char* self, int a, int w, int h) {
    char* p = self + 8;
    int hh = h / 2;
    int ww = w / 2;
    int i = 0;
    for (; i < 4; i++) {
        fn_8006F0A0(p);
        fn_8006F0C8(p, a, (unsigned short)ww, (unsigned short)hh, 6, 1);
        p += 0x38;
    }
    *(int*)(self + 0x138) = 0;
    *(char*)(self + 0x13c) = 0;
}
