// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80558588[8];
extern char* lbl_80558590;
void fn_804541CC(void) {
    lbl_80558590 = lbl_80558588;
}
extern char lbl_80558588[8];
extern char* lbl_80558590;

__declspec(section ".ctors") void* const __sinit_fn_804541CC = (void*)fn_804541CC;
