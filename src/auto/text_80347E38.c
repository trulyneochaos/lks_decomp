// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E7154[];
extern char lbl_804E7148[];
void fn_80347E80(void* p);
void fn_80347DF8(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80347E38(void) {
    fn_80347E80(lbl_804E7154);
    __register_global_object(lbl_804E7154, fn_80347DF8, lbl_804E7148);
}
