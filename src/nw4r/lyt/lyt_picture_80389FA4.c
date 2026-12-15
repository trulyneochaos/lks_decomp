// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557CD8[8];
extern char* typeInfo__Q34nw4r3lyt7Picture;
void fn_80389FA4(void) {
    typeInfo__Q34nw4r3lyt7Picture = lbl_80557CD8;
}

__declspec(section ".ctors") void* const __sinit_fn_80389FA4 = (void*)fn_80389FA4;
