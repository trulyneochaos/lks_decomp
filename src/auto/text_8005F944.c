// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6CCC[];
extern char lbl_804D6CC0[];
void fn_8007288C(void* p);
void dtor_800728BC(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_8005F944(void) {
    fn_8007288C(lbl_804D6CCC);
    __register_global_object(lbl_804D6CCC, dtor_800728BC, lbl_804D6CC0);
}
