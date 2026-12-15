// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557CD8;
extern int* lbl_80557CC0;
void fn_8038264C(void) {
    lbl_80557CC0 = &lbl_80557CD8;
}

__declspec(section ".ctors") void* const __sinit_fn_8038264C = (void*)fn_8038264C;
