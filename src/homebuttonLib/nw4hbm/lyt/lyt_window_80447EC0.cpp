#pragma cplusplus off
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80554220[];
extern unsigned int lbl_80554208[];
void fn_80447EC0(void)
{
    lbl_80554220[0] = (unsigned int)lbl_80554208;
}

__declspec(section ".ctors") void* __sinit_fn_80447EC0 = (void*)fn_80447EC0;
