// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557CD8[8];
extern char* lbl_80557CF0;
void fn_80391398(void) {
    lbl_80557CF0 = lbl_80557CD8;
}

__declspec(section ".ctors") static void* const __sinit_fn_80391398 = (void*)fn_80391398;
