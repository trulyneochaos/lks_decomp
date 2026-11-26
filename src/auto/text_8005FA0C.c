// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6D1C[];
extern char lbl_804D6D10[];
void fn_8005F98C(void* p);
void fn_8005FA54(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_8005FA0C(void) {
    fn_8005F98C(lbl_804D6D1C);
    __register_global_object(lbl_804D6D1C, fn_8005FA54, lbl_804D6D10);
}
