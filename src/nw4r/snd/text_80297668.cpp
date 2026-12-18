// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_80557AB0[8];
extern char* lbl_80557B08;
extern char lbl_80557AB0[8];
extern char* lbl_80557B08;
void fn_80297668(void) {
    lbl_80557B08 = lbl_80557AB0;
}
__declspec(section ".ctors") void* const __sinit_fn_80297668 = (void*)fn_80297668;
} // extern "C"
