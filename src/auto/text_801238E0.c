// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557780;
extern char lbl_804DE140[];
extern void fn_8012391C(void *, int);
extern void fn_8012398C(void *);
extern void __register_global_object(void *, void *, void *);
void fn_801238E0(void)
{
    fn_8012398C(&lbl_80557780);
    __register_global_object(&lbl_80557780, fn_8012391C, lbl_804DE140);
}
__declspec(section ".ctors") void* const __sinit_fn_801238E0 = (void*)fn_801238E0;
