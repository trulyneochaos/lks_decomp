// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF5AC[];
extern char lbl_804DF5A0[];
void fn_8020CF40(void* p);
void fn_8020E0B8(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_8020E070(void) {
    fn_8020CF40(lbl_804DF5AC);
    __register_global_object(lbl_804DF5AC, fn_8020E0B8, lbl_804DF5A0);
}
