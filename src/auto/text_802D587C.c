// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *__register_global_object(void *, void *, void *);
extern void dtor_802D4EF0(void *, int);
extern char lbl_804AD238[];
extern char lbl_804E0C90[];
extern char lbl_804E0C80[];
void fn_802D587C(void)
{
    *(void **)(lbl_804E0C90 + 0) = lbl_804AD238;
    *(int *)(lbl_804E0C90 + 0x464) = 0;
    *(int *)(lbl_804E0C90 + 0x4) = 0;
    __register_global_object(lbl_804E0C90, dtor_802D4EF0, lbl_804E0C80);
}
