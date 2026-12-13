// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9590[];
extern void fn_8004AF20(void *p);
extern void __construct_array(void *p, void *fn, void *dtor, int size, int count);
extern float lbl_80558CD4;
extern float lbl_80555DF0;
extern float lbl_80557658;
void fn_8008F6C4(void)
{
    fn_8004AF20(lbl_804D9590 + 0x100);
    fn_8004AF20(lbl_804D9590 + 0x10c);
    fn_8004AF20(lbl_804D9590 + 0x118);
    fn_8004AF20(lbl_804D9590 + 0x124);
    fn_8004AF20(lbl_804D9590 + 0x130);
    __construct_array(lbl_804D9590 + 0x13c, (void *)fn_8004AF20, 0, 0xc, 0x33);
    lbl_80557658 = lbl_80558CD4 * lbl_80555DF0;
}
__declspec(section ".ctors") void* const __sinit_fn_8008F6C4 = (void*)fn_8008F6C4;
