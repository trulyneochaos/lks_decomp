// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80558590[];
extern char* lbl_80558598;
extern char lbl_80558590[8];
void fn_804547A4(void) {
    lbl_80558598 = lbl_80558590;
}

__declspec(section ".ctors") void* const __sinit_fn_804547A4 = (void*)fn_804547A4;
