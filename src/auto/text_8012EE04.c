// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE2C4[];
extern char lbl_804DE2B8[];
void fn_8012EE20(void *, int);
void __register_global_object(void *object, void *destructor, void *reg);
void fn_8012EE04(void)
{
    __register_global_object(lbl_804DE2C4, fn_8012EE20, lbl_804DE2B8);
}
__declspec(section ".ctors") void* const __sinit_fn_8012EE04 = (void*)fn_8012EE04;
