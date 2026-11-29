// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804677E0[];
void OSReport(const char*, ...);
void fn_8008D74C(unsigned int, void*, void*);
void fn_8014D564(char* self, unsigned int index, void* value) {
    if (index >= 0x100) {
        OSReport(lbl_804677E0);
    }
    fn_8008D74C(index, value, *(char**)(self + 0xe8) + 0x110);
}
