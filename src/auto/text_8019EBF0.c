// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B58C;
void fn_801C30EC(void* a, void* b, float c);
void fn_8019EBF0(void* a, void* b) { fn_801C30EC(a, b, lbl_8055B58C); }

void fn_801C2590();
void fn_8019EBF8(void* self) {
    fn_801C2590((char*)self + 0xbe8, 0, 0, 0x280, 0x1e0);
}

void fn_8019EC10(void* self) {
    fn_801C2590((char*)self + 0xbe8);
}

