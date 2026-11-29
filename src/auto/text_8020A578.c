// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF3D8[];
extern char lbl_804DF3C8[];
void fn_8007288C(void* p);
void* fn_8020A5C4(void* p, int flag);
void* __register_global_object(void* object, void* destructor, void* reg);
void fn_8020A578(void)
{
    char* object = lbl_804DF3D8;
    fn_8007288C(object + 4);
    __register_global_object(object, fn_8020A5C4, lbl_804DF3C8);
}
__declspec(section ".ctors") void* const __sinit_fn_8020A578 = (void*)fn_8020A578;
