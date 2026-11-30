// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008D74C(int a, int b, void* c);
void fn_8014E614(char* self) {
    fn_8008D74C(1, 0, *(char**)(self + 0xe8) + 0xf0);
    fn_8008D74C(2, 0, *(char**)(self + 0xe8) + 0xf0);
    fn_8008D74C(3, 0, *(char**)(self + 0xe8) + 0xf0);
}
