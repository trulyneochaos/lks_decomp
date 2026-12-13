// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E6F14[];
extern char lbl_804E6F08[];
extern void fn_80343FB0();
extern void fn_80343F18();
extern void fn_80343FC8();
extern void __construct_array(void *, void *, void *, int, int);
extern void __register_global_object(void *, void *, void *);
void fn_80343F58(void) {
    __construct_array(lbl_804E6F14, fn_80343FB0, fn_80343F18, 0x8c, 4);
    __register_global_object(0, fn_80343FC8, lbl_804E6F08);
}
