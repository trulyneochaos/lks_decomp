// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804AD538[];
extern unsigned char lbl_804E11D8[];
extern void *lbl_80557C00;
extern void fn_802E45F8(void *);
extern void __register_global_object(void *, void (*)(void *), void *);
void fn_802E45D4(void)
{
    lbl_80557C00 = lbl_804AD538;
    __register_global_object(&lbl_80557C00, fn_802E45F8, lbl_804E11D8);
}
__declspec(section ".ctors") void* const __sinit_fn_802E45D4 = (void*)fn_802E45D4;
