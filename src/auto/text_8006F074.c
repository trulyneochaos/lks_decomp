// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FBC[];
extern char lbl_804D6FB0[];
extern void fn_8006E0E0(void);
extern void __register_global_object(void *object, void (*destructor)(void), void *reg);
void fn_8006F074(void)
{
    *(int *)(lbl_804D6FBC + 8) = 0;
    *(int *)(lbl_804D6FBC + 4) = 0;
    lbl_804D6FBC[0] = 0;
    __register_global_object(lbl_804D6FBC, fn_8006E0E0, lbl_804D6FB0);
}
__declspec(section ".ctors") void* const __sinit_fn_8006F074 = (void*)fn_8006F074;
