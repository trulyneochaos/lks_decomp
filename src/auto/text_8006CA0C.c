// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804D6F8C[3];
extern char lbl_804D6F80[];
extern void fn_8006CA38(void *, int);
extern void __register_global_object(void *, void (*)(void *, int), void *);
void fn_8006CA0C(void)
{
    lbl_804D6F8C[0] = 0;
    lbl_804D6F8C[1] = 0;
    lbl_804D6F8C[2] = 0;
    __register_global_object(lbl_804D6F8C, fn_8006CA38, lbl_804D6F80);
}
__declspec(section ".ctors") void* const __sinit_fn_8006CA0C = (void*)fn_8006CA0C;
