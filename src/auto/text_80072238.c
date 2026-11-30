// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern char lbl_804D8460[];
void fn_8007288C(char *);
void fn_800728C0(char *);
void *fn_800722B4(void *, int);
void __register_global_object(void *, void *, void *);
void fn_80072238(void)
{
    char* object = lbl_804D846C;
    fn_8007288C(object + 0x64);
    fn_8007288C(object + 0x88);
    fn_800728C0(object + 0x64);
    fn_800728C0(object + 0x88);
    object[0xb0] = 1;
    *(int*)(object + 0xac) = 0;
    object[0xc0] = 0;
    object[0xca] = 0;
    __register_global_object(object, fn_800722B4, lbl_804D8460);
}
__declspec(section ".ctors") void* const __sinit_fn_80072238 = (void*)fn_80072238;
