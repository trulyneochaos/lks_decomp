// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8007BA14(char* p);
void fn_8004E918(char* self) {
    fn_8008877C(*(char**)(self + 0x28c) + 0x138);
}

void* fn_8004E924(char* p) {
    return fn_8007BA14(p + 0x18);
}

extern void* fn_8007BA5C(char* p);
void* fn_8004E92C(char* p) {
    return fn_8007BA5C(p + 0x18);
}

