// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004BDB4(void*, void*);
void fn_8018119C(char* self, void* a, float* out) {
    fn_8004BDB4(a, self + 0x1c);
    *out = *(float*)(self + 0x2c);
}
