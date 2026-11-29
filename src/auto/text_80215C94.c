// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80169180(void);
extern void *fn_801A0F14(void);
extern void *lbl_805579E8;
void fn_80215C94(void)
{
    fn_80169180();
    lbl_805579E8 = fn_801A0F14();
}
__declspec(section ".ctors") void* const __sinit_fn_80215C94 = (void*)fn_80215C94;
