// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF314[];
extern char lbl_804DF308[];
void fn_80207C80(void* p);
void fn_8020913C(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_802090F4(void) {
    fn_80207C80(lbl_804DF314);
    __register_global_object(lbl_804DF314, fn_8020913C, lbl_804DF308);
}
