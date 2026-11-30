// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557910;
extern void fn_801B7ED4(void* self, const int* entry);
extern float fn_80052B98(const void* value);

int fn_801B9B6C(void* unused, char* p) {
    float f;
    fn_801B7ED4(lbl_80557910 + 0x13c, (const int*)p);
    f = fn_80052B98(p + 0x18);
    *(float*)(lbl_80557910 + 0x144) = f;
    f = fn_80052B98(p + 0x20);
    *(float*)(lbl_80557910 + 0x148) = f;
    *(int*)(lbl_80557910 + 0x14c) = 7;
    return 1;
}
