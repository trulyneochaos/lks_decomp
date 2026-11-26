// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557AB0[];
extern char* lbl_80557AE0;
extern char lbl_80557AB0[8];
void fn_80286330(void) {
    lbl_80557AE0 = lbl_80557AB0;
}

__declspec(section ".ctors") void* const __sinit_fn_80286330 = (void*)fn_80286330;
