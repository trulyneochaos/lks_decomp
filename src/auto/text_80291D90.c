// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E0388[];
extern char lbl_804E0378[];
void fn_8029840C(void* p);
void fn_80298420(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80291D90(void) {
    fn_8029840C(lbl_804E0388);
    __register_global_object(lbl_804E0388, fn_80298420, lbl_804E0378);
}
