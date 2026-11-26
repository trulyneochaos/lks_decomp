// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF54C[];
extern char lbl_804DF540[];
void fn_8020A62C(void* p);
void fn_8020C368(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_8020C320(void) {
    fn_8020A62C(lbl_804DF54C);
    __register_global_object(lbl_804DF54C, fn_8020C368, lbl_804DF540);
}
