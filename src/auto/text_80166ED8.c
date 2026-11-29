// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void* fn_8016699C(void*);
void fn_80166F2C(void*, void*);
void fn_80166810(void*, void*);
void fn_80166884(void*);
void fn_80166ED8(char* self) {
    void* entry = fn_8016699C(self + 0x28);
    fn_80166F2C(self + 0x28, entry);
    fn_80166810(self + 0x20, entry);
    fn_80166884(self + 0x20);
}
