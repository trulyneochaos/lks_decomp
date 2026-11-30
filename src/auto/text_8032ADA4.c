// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055E548;
extern const float lbl_8055E530;
extern void fn_80329FF8(void* a, void* b, void* c, void* d, void* e);

void fn_8032ADA4(char* self, void* arg, char* value)
{
    float initial = lbl_8055E548;
    *(float*)(self + 4) = initial;
    *(float*)(self + 8) = initial;
    *(float*)(self + 0xc) = initial;
    fn_80329FF8(self + 0x1c, self + 0x10, arg, value, value + 8);
    *(unsigned int*)self |= 0x80000000;
    initial = lbl_8055E530;
    *(float*)(self + 0x28) = initial;
    *(float*)(self + 0x38) = initial;
    *(float*)(self + 0x48) = initial;
}
