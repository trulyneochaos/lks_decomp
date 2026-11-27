// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80558598[8];
extern char* lbl_805585A0;
void fn_80454B44(void) {
    lbl_805585A0 = lbl_80558598;
}
__declspec(section ".ctors") void* const __sinit_fn_80454B44 = (void*)fn_80454B44;
