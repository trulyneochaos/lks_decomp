// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557660;
extern char lbl_804D9930[];
void fn_80090F1C(void *, int);
void dtor_8004B298(void);
void __register_global_object(void *, void *, void *);
void fn_80092868(void) {
    fn_80090F1C(&lbl_80557660, 0);
    __register_global_object(&lbl_80557660, dtor_8004B298, lbl_804D9930);
}
