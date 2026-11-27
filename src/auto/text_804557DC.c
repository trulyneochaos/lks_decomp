// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80558590[8];
extern char* lbl_805585B8;
void fn_804557DC(void) {
    lbl_805585B8 = lbl_80558590;
}

__declspec(section ".ctors") void* const __sinit_fn_804557DC = (void*)fn_804557DC;
