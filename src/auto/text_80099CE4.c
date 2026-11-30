// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559130;
extern float lbl_805552E4;
extern void fn_80099DD4(void*, float);
void fn_80099CE4(char* self, char* p) {
    unsigned short flag = 0;
    if (p != 0) {
        float x;
        if (*(unsigned int*)(p + 0x20) & 2) flag |= 1;
        x = *(float*)(p + 0x24);
        if (lbl_80559130 < x) {
            x = x * x;
            *(float*)(self + 0x50) = x;
        }
        fn_80099DD4(self, x + lbl_805552E4);
    }
    *(unsigned short*)(self + 0x3c) = flag;
}
