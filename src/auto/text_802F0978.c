// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E1284[];
extern char lbl_804E1278[];
void fn_802F09C0(void* p);
void fn_802F083C(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_802F0978(void) {
    fn_802F09C0(lbl_804E1284);
    __register_global_object(lbl_804E1284, fn_802F083C, lbl_804E1278);
}
