// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern unsigned char lbl_804DFD78[];
void *fn_802906C8(void *, int);
void __destroy_arr(void *, void *(*)(void *, int), int, int);
void fn_80290E38(void)
{
    __destroy_arr(lbl_804DFD78, fn_802906C8, 0xc, 0x80);
}
} // extern "C"
