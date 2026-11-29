#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007C0BC(void);
extern void fn_8012BDF0(void*);
extern void fn_800E138C(void*, void*);
void fn_80182338(char* a, void* b) {
    if (fn_8007C0BC() != 0) {
        fn_8012BDF0(a + 0x32c);
        fn_800E138C(a, b);
    }
}
