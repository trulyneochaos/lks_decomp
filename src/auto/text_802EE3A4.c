// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ADA38[];
extern void *lbl_804E1258[];
extern char lbl_804E1248[];
extern void fn_802EE364(void);
extern void __register_global_object(void *, void (*)(void), void *);

void fn_802EE3A4(void)
{
    lbl_804E1258[0] = lbl_804ADA38;
    __register_global_object(lbl_804E1258, fn_802EE364, lbl_804E1248);
}
