// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804677E0[];
void OSReport(const char*, ...);
void* fn_8008D818(unsigned int, void*);
void* fn_8014D5C0(char* self, unsigned int index) {
    if (index >= 0x100) {
        OSReport(lbl_804677E0);
    }
    return fn_8008D818(index, *(char**)(self + 0xe8) + 0x110);
}
