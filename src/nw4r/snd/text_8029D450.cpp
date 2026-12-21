// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_80557AB0[8];
extern char* lbl_80557B20;
extern char lbl_80557AB0[8];
extern char* lbl_80557B20;
void fn_8029D450(void) {
    lbl_80557B20 = lbl_80557AB0;
}
} // extern "C"

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_8029D450 = (void*)fn_8029D450;
}
