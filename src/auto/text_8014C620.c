// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A944;
extern const float lbl_8055A948;
extern const float lbl_8055A964;
extern int lbl_805577E8;
extern int lbl_805577EC;
extern float fn_800A8D58(float);
void fn_8014C620(void)
{
    lbl_805577E8 = (int)((lbl_8055A964 + fn_800A8D58(lbl_8055A944)) / lbl_8055A948);
    lbl_805577EC = (int)((lbl_8055A964 + fn_800A8D58(lbl_8055A944)) / lbl_8055A948);
}
__declspec(section ".ctors") void* const __sinit_fn_8014C620 = (void*)fn_8014C620;
