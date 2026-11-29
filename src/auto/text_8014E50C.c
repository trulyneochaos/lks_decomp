// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008D74C(unsigned int, void*, void*);
void fn_8014E50C(char* self) {
    *(short*)(*(char**)(self + 0xe8) + 0x1a2) = -1;
    fn_8008D74C(0xa2, 0, *(char**)(self + 0xe8) + 0xf0);
    fn_8008D74C(0x1f, 0, *(char**)(self + 0xe8) + 0x110);
}
