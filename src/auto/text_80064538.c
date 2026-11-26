// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6D8C[];
extern char lbl_804D6D80[];
void fn_800610E4(void* p);
void fn_80064580(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80064538(void) {
    fn_800610E4(lbl_804D6D8C);
    __register_global_object(lbl_804D6D8C, fn_80064580, lbl_804D6D80);
}
