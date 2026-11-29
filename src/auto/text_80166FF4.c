#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801638F4(void*);
extern void fn_80166F2C(void*, void*);
extern void fn_80166810(void*, void*);
void fn_80166FF4(char* a, void* b) {
    fn_801638F4(b);
    fn_80166F2C(a + 0x20, b);
    fn_80166810(a + 0x28, b);
}
#pragma use_lmw_stmw on
